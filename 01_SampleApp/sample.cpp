// #include <iostream>
// //#include <string>
// //#include <unordered_map>
// //#include <vector>
// //#include <queue>
// //#include <fstream>
// //#include <algorithm>
// //#include <memory>
// #include <thread>
// //#include <mutex>
// //#include <functional>
// #include <atomic>
// #include <chrono>

// using namespace std;

// atomic<int> i;

// void foo()
// {
//     while(i > 1)
//     {
//         i.fetch_sub(1, memory_order_relaxed);
//         this_thread::sleep_for(1ms);
//     }
//     cout<<i.load()<<"___";//<<this_thread::get_id()<<endl;
// }


// int main()
// {
//     i.store(1000);

//     thread t1(foo);
//     thread t2(foo);

//     t1.join();
//     t2.join();

// }


// #include <iostream>
// #include <fcntl.h>
// #include <unistd.h>
// #include <sys/file.h>
// #include <string.h>

// class SingleInstanceLock {
// public:
//     SingleInstanceLock(const char* lockFilePath) {
//         // Open or create the lock file
//         fd_ = open(lockFilePath, O_RDWR | O_CREAT, 0666);
//         if (fd_ < 0) {
//             locked_ = false;
//             return;
//         }

//         // Try to acquire an exclusive lock non-blockingly (LOCK_EX | LOCK_NB)
//         if (flock(fd_, LOCK_EX | LOCK_NB) != 0) {
//             // Lock held by another instance
//             close(fd_);
//             fd_ = -1;
//             locked_ = false;
//         } else {
//             locked_ = true;
            
//             // Optional: Write current PID into the lock file for diagnostics
//             ftruncate(fd_, 0);
//             char pidBuf[32];
//             snprintf(pidBuf, sizeof(pidBuf), "%d\n", getpid());
//             write(fd_, pidBuf, strlen(pidBuf));
//         }
//     }

//     ~SingleInstanceLock() {
//         if (fd_ >= 0) {
//             flock(fd_, LOCK_UN);
//             close(fd_);
//         }
//     }

//     bool isRunningAlready() const {
//         return !locked_;
//     }

// private:
//     int fd_ = -1;
//     bool locked_ = false;
// };

// int main() {
//     SingleInstanceLock lock("/tmp/my_application.lock");

//     if (lock.isRunningAlready()) {
//         std::cerr << "Error: Another instance is already running. Exiting.\n";
//         return 1;
//     }

//     std::cout << "Application running. Press Enter to quit...\n";
//     std::cin.get();

//     return 0;
// }


//#include <boost/interprocess/sync/named_mutex.hpp>
// #include <iostream>
// #include <vector>
// using namespace std;

// int subArrSum(vector<int> arr, int k)
// {
//     int n = arr.size();
//     int res = 0;

//     for(int i = 0; i < k; i++)
//     {
//         res += arr[i];
//     }
//     int temp = res;
//     for(int i = k; i < n; i++)
//     {
//         temp += arr[i];
//         temp -= arr[i-k];
//         res = max(res, temp);
//     }
//     return res;
// }
// int main() {
//     // using namespace boost::interprocess;
//     // try {
//     //     // Create or open the named mutex
//     //     named_mutex mutex(open_or_create, "MyApplication_Unique_Mutex_Name");

//     //     // Try locking it without blocking
//     //     if (!mutex.try_lock()) {
//     //         std::cerr << "Another instance is already active!\n";
//     //         return 1;
//     //     }

//     //     std::cout << "Instance running. Press Enter to exit...\n";
//     //     std::cin.get();

//     //     // Release and clean up
//     //     mutex.unlock();
//     //     named_mutex::remove("MyApplication_Unique_Mutex_Name");
//     // } catch (const interprocess_exception& ex) {
//     //     std::cerr << "IPC error: " << ex.what() << "\n";
//     //     return 1;
//     // }
//     vector<int> arr{5, -10, 6, 90, 3 };
//     cout<<subArrSum(arr, 2)<<endl;
//     return 0;
// }


// #include <iostream>
// #include <bitset>
// //#include <iomanip>

// using namespace std;

// int main()
// {
//     unsigned int num = 10;
//     int pos = 1;

//     cout << "Original: " << bitset<10>(num) << '\n';

//     // Set bit
//     num = num | (1u << pos);
//     cout << "Set:      " << bitset<8>(num) << '\n';

//     // Clear bit
//     num = num & ~(1u << pos);
//     cout << "Clear:    " << bitset<8>(num) << '\n';

//     // Toggle bit
//     num = num ^ (1u << pos);
//     cout << "Toggle:   " << bitset<8>(num) << '\n';

//     // Check bit
//     bool isSet = (num & (1u << pos)) != 0;
//     cout << "Is Set:   " << boolalpha << isSet << '\n';

//     float f = 3.25f;
//     cout<<fixed<<setprecision(1)<<f;

//     return 0;
// }




// #include <iostream>
// #include <cstdint>
// #include <iomanip>

// uint32_t extractBits(uint32_t value, unsigned int position, unsigned int width)
// {
//     //11111111 11111111
//     //00000000 00010000
// //-   00000000 00000001
// //    00000000 00001111 
//     uint32_t mask = (1u << width) - 1u;
//     uint32_t res = (value >> position) & mask;
//     return res;
// }
// #define CLEAR_BIT(reg, position) ((reg) &= ~(1u << (position)))

// int main()
// {
//     uint32_t registerValue = 0xAB12CD34;

//     // Extract 4-bit nibble (bits 0-3)
//     uint32_t nibble = extractBits(registerValue, 0, 4);

//     // Extract 8-bit byte (bits 0-7)
//     uint32_t byte0 = extractBits(registerValue, 0, 8);

//     // Extract 8-bit byte (bits 8-15)
//     uint32_t byte1 = extractBits(registerValue, 8, 8);

//     // Extract 8-bit byte (bits 16-23)
//     uint32_t byte2 = extractBits(registerValue, 16, 8);

//     // Extract 8-bit byte (bits 24-31)
//     uint32_t byte3 = extractBits(registerValue, 32, 8);

//     std::cout << std::hex << std::uppercase;

//     std::cout << "Original Register : 0x"
//               << registerValue << '\n';

//     std::cout << "Nibble (bits 0-3) : 0x"
//               << nibble << '\n';

//     std::cout << "Byte 0 (bits 0-7) : 0x"
//               << byte0 << '\n';

//     std::cout << "Byte 1 (bits 8-15): 0x"
//               << byte1 << '\n';

//     std::cout << "Byte 2 (bits 16-23): 0x"
//               << byte2 << '\n';

//     std::cout << "Byte 3 (bits 24-31): 0x"
//               << byte3 << '\n';

//     return 0;
// }


// #include <iostream>
// using namespace std;

// struct Node
// {
//     int val;
//     Node* next;
// };

// Node* reverseLinkedList(Node* start)
// {
//     if(start->next == nullptr)
//     {
//         return start;
//     }

//     Node* temp = start;
//     Node* p1 = start;
//     Node* p2 = p1->next;
//     Node* p3 = p2->next;
    
//     while(p3 != nullptr)
//     {
//         p2->next = p1;
//         p1 = p2;
//         p2 = p3;
//         p3 = p3->next;
//     }

//     temp->next = nullptr;
//     p2->next = p1;
//     return p2;
// }

// void createLinkedListMembers(Node* start, int n)
// {
//     // Populate n members in a linked list beginning at start node
//     Node* curr = start;
//     for(int i = 1; i < n; i++)
//     {
//         Node* next = new Node{i, nullptr};
//         curr->next = next;
//         curr = curr->next;
//     }
// }

// void printLinkedList(Node* start)
// {
//     // Print the values of all linked list members
//     Node* curr = start;
//     while(curr != nullptr)
//     {
//         cout << curr->val << " ";
//         curr = curr->next;
//     }
//     cout << endl;
// }

// int main()
// {
//     Node* start = new Node{0, nullptr};
//     createLinkedListMembers(start, 5);
//     printLinkedList(start);              // 0 1 2 3 4
//     start = reverseLinkedList(start);
//     printLinkedList(start);              // expected: 4 3 2 1 0
//     return 0;
// }

#include <iostream>
using namespace std;

class Base
{
public:
    Base(int a)
    {
        cout<<"Base ctor called"<<endl;
    }

    virtual void foo() = 0;
};

void Base::foo()
{
    cout<<"Base foo"<<endl;
}

class Derived: public Base
{
public:
    Derived() : Base(5)
    {
        cout<<"Derived ctor called"<<endl;
    }

    void foo()
    {
        cout<<"derived foo"<<endl;
        Base::foo();
    }
};

int main()
{
    unique_ptr<int> a = make_unique<int>(10);
    unique_ptr<int> b{20};
    a = move(b);

    Derived d;
    Base &b = d;
    b.foo();
}