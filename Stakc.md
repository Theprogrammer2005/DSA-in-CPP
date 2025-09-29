A **stack** is a data structure that follows the **Last-In, First-Out (LIFO)** principle. Think of it like a stack of plates: the last plate you put on top is the first one you take off. You can only add or remove items from the very top of the stack.

---

### Core Operations

There are two primary operations associated with a stack:

1. **Push**: This operation adds a new element to the top of the stack.
    
2. **Pop**: This operation removes the element from the top of the stack.
    

Other common operations include `top()` or `peek()` to look at the element at the top of the stack without removing it, and `empty()` to check if the stack is empty.

---

### Implementation in C++

In C++, you don't typically build a stack from scratch. The Standard Template Library (STL) provides a built-in `std::stack` container adapter that you can use. It's usually implemented on top of other container types like `std::deque` or `std::vector`, which manage the underlying storage.

Here's an example of how to use `std::stack`:

C++

```
#include <iostream>
#include <stack>

int main() {
    // Create a stack of integers
    std::stack<int> myStack;

    // Push elements onto the stack
    myStack.push(10);
    myStack.push(20);
    myStack.push(30);

    // The stack now contains: [10, 20, 30] (with 30 on top)

    // Check the top element
    std::cout << "Top element is: " << myStack.top() << std::endl; // Output: 30

    // Pop the top element
    myStack.pop();

    // The stack now contains: [10, 20]

    // Check the new top element
    std::cout << "New top element is: " << myStack.top() << std::endl; // Output: 20

    return 0;
}
```

---

### Real-World Examples

Stacks are used in many real-world applications:

- **Function Call Stack**: When you call a function in a program, the return address and local variables are "pushed" onto a stack. When the function finishes, they are "popped" off, and the program returns to where it left off.
    
- **Web Browser History**: The "back" button in your web browser uses a stack. Each time you visit a new page, its URL is pushed onto a stack. When you click "back," the current URL is popped off, and you're taken to the previous URL on top.
    
- **Undo/Redo Functionality**: In text editors or photo editors, every action you perform is pushed onto a stack. When you hit "undo," the last action is popped off, reversing the change.
