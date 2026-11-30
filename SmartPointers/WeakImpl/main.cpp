#include <iostream>
#include <utility>

// Shared control block
struct ControlBlock {
    size_t shared_count = 1;
    size_t weak_count = 0;
};

// Forward declaration
template <typename T>
class WeakPtr;

template <typename T>
class SharedPtr {
private:
    T* ptr = nullptr;
    ControlBlock* cb = nullptr;

    friend class WeakPtr<T>;

    // Private constructor used by WeakPtr::lock()
    SharedPtr(T* p, ControlBlock* c) : ptr(p), cb(c) {
        if (cb) {
            cb->shared_count++;
        }
    }

public:
    SharedPtr() = default;

    explicit SharedPtr(T* p) : ptr(p) {
        if (ptr) {
            cb = new ControlBlock();
        }
    }

    ~SharedPtr() {
        release();
    }

    SharedPtr(const SharedPtr& other) : ptr(other.ptr), cb(other.cb) {
        if (cb) {
            cb->shared_count++;
        }
    }

    SharedPtr& operator=(const SharedPtr& other) {
        if (this != &other) {
            release();
            ptr = other.ptr;
            cb = other.cb;
            if (cb) {
                cb->shared_count++;
            }
        }
        return *this;
    }

    SharedPtr(SharedPtr&& other) noexcept : ptr(other.ptr), cb(other.cb) {
        other.ptr = nullptr;
        other.cb = nullptr;
    }

    SharedPtr& operator=(SharedPtr&& other) noexcept {
        if (this != &other) {
            release();
            ptr = other.ptr;
            cb = other.cb;
            other.ptr = nullptr;
            other.cb = nullptr;
        }
        return *this;
    }

    void release() {
        if (!cb) return;

        cb->shared_count--;
        if (cb->shared_count == 0) {
            delete ptr; // Destroy object
            ptr = nullptr;
            if (cb->weak_count == 0) {
                delete cb; // No weak references left, destroy control block
                cb = nullptr;
            }
        }
    }

    size_t use_count() const { return cb ? cb->shared_count : 0; }
    T& operator*() const { return *ptr; }
    T* operator->() const { return ptr; }
    T* get() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }
};

template <typename T>
class WeakPtr {
private:
    T* ptr = nullptr;
    ControlBlock* cb = nullptr;

public:
    WeakPtr() = default;

    WeakPtr(const SharedPtr<T>& sp) : ptr(sp.ptr), cb(sp.cb) {
        if (cb) {
            cb->weak_count++;
        }
    }

    ~WeakPtr() {
        release();
    }

    WeakPtr(const WeakPtr& other) : ptr(other.ptr), cb(other.cb) {
        if (cb) {
            cb->weak_count++;
        }
    }

    WeakPtr& operator=(const WeakPtr& other) {
        if (this != &other) {
            release();
            ptr = other.ptr;
            cb = other.cb;
            if (cb) {
                cb->weak_count++;
            }
        }
        return *this;
    }

    WeakPtr(WeakPtr&& other) noexcept : ptr(other.ptr), cb(other.cb) {
        other.ptr = nullptr;
        other.cb = nullptr;
    }

    WeakPtr& operator=(WeakPtr&& other) noexcept {
        if (this != &other) {
            release();
            ptr = other.ptr;
            cb = other.cb;
            other.ptr = nullptr;
            other.cb = nullptr;
        }
        return *this;
    }

    void release() {
        if (!cb) return;

        cb->weak_count--;
        if (cb->shared_count == 0 && cb->weak_count == 0) {
            delete cb;
            cb = nullptr;
        }
    }

    bool expired() const {
        return !cb || cb->shared_count == 0;
    }

    SharedPtr<T> lock() const {
        if (expired()) {
            return SharedPtr<T>();
        }
        return SharedPtr<T>(ptr, cb);
    }
};

int main() {
    WeakPtr<int> wPtr;
    {
        SharedPtr<int> sPtr(new int(42));
        wPtr = sPtr;

        std::cout << "Inside scope expired: " << std::boolalpha << wPtr.expired() << "\n";

        if (auto locked = wPtr.lock()) {
            std::cout << "Value: " << *locked << "\n";
            std::cout << "Use count: " << locked.use_count() << "\n";
        }
    } // sPtr dies here; int(42) is deleted, but control block stays alive for wPtr

    std::cout << "Outside scope expired: " << std::boolalpha << wPtr.expired() << "\n";

    if (auto locked = wPtr.lock()) {
        std::cout << "Should not enter here\n";
    } else {
        std::cout << "Lock failed successfully as object expired.\n";
    }
}