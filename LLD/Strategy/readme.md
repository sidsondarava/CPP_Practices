### Pointer to Implementation (PImpl) Idiom

In a traditional class interface, implementation details such as private data members and dependencies on other classes are declared directly in the header file. Although these members are private, their declarations are still exposed to client code through the header file.

As a result:
- Any modification to the class's private data members or implementation-related dependencies may trigger recompilation of dependent source files.
- Changes in implementation details can increase compilation dependencies and build times.
- Implementation details become tightly coupled to the public interface.

**Solution: PImpl Idiom**

The PImpl idiom separates the class's public interface from its implementation by introducing a pointer to a separate implementation class.

Instead of declaring implementation-specific data members directly in the interface class:
1. Declare a forward declaration of an implementation class in the interface header.
2. Maintain a pointer to this implementation class as a private data member.
3. Define the actual implementation class and its data members in the source (`.cpp`) file.
4. Delegate the interface class's member functions to the implementation class.

The implementation pointer can be managed using smart pointers such as `std::unique_ptr`, which automatically handles resource ownership and cleanup.

### Key Advantages

1. **Reduced Compilation Dependencies:** Changes to private implementation details generally do not require recompilation of client code, provided the public interface remains unchanged.
2. **Encapsulation:** Hides implementation details and internal dependencies from clients.
3. **Binary Compatibility (ABI Stability):** Helps maintain ABI compatibility when implementation details change, provided the public class layout and ABI-sensitive interface remain unchanged.
4. **Resource Management:** Smart pointers automate the lifetime management of the implementation object.

### Important Consideration

When using `std::unique_ptr` with a forward-declared implementation class, define the interface class's destructor in the `.cpp` file, where the implementation class is complete.

**In short:**

PImpl separates *what a class exposes* from *how it is implemented*. It provides a stable public interface while allowing internal implementation details to evolve independently, reducing recompilation dependencies and improving encapsulation.