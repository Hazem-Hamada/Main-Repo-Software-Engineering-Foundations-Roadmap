# 📘 Course 12: Data Structures – Level 1
> **"Choosing the right way to organize data in memory based on time and space efficiency."**

This course focuses on understanding how data is structured in memory and how that choice affects program speed and resource usage. Instead of jumping straight into complex structures, this stage builds a clear foundation in **Big O complexity analysis**, compares **Data Structures vs. Databases**, covers core linear containers, and implements **Linked Lists** from scratch using pointers in C++.

---

## 🔗 Quick Access & Resources

### 💻 Practice Implementations (In This Folder)
* 📄 **[Singly Linked List Implementation](./SinglyLinkedList.cpp):** Manual pointer-based implementation covering insertion (beginning, after a node, end), searching (`Find`), and node deletion (first, last, specific node).
* 📄 **[Doubly Linked List Implementation](./DoublyLinkedList.cpp):** Bidirectional linked list supporting forward/backward traversal and pointer-based insertions and deletions.
* 📄 **[STL Containers Practice](./STL_Practice.cpp):** Hands-on examples using `std::stack`, `std::queue`, `std::vector`, and `std::map`.

### 🌐 Social & Technical Write-Ups
* 🎓 **[LinkedIn: Course 12 Completion & Key Takeaways](ضع_رابط_منشور_كورس_12_هنا_بعد_الرفع):** *[رابط مؤقت: ضع رابط منشور كورس 12 هنا بعد الرفع]* Summary of Big O analysis, memory trade-offs, and linked list mechanics.

---

## 📚 Core Topics Covered

### 1. Foundations & Complexity Analysis
* **Data Structures vs. Databases:** Understanding the difference between organizing temporary data in RAM for fast runtime operations versus persistent storage on disk.
* **Classifications:** Linear vs. Non-Linear and Static vs. Dynamic data structures.
* **Big O Notation:** Analyzing Time and Space complexity across $O(1)$, $O(\log n)$, $O(n)$, and $O(n^2)$ to compare algorithmic efficiency and make smarter design choices.

### 2. Linked Lists (Built from Scratch)
* **Singly & Doubly Linked Lists:** Managing dynamic memory (`new`/`delete`) and node pointers (`next`, `prev`) manually to handle insertions, searches, and deletions without shifting elements in memory.
* **Circular Linked Lists:** Understanding ring-based node linking and practical use cases.

### 3. Linear Containers & C++ STL
* **Arrays, Matrices & Vectors:** Contrasting fixed-size contiguous memory with dynamic resizing in `std::vector`.
* **Stack (LIFO) & Queue (FIFO):** Applying stack and queue operations (including `swap`) using the C++ Standard Template Library.

### 4. Memory & Abstract Representations
* **Binary Data Structures:** Practical examples of representing and manipulating compact data at the bit level.
* **ADT, Maps & Unions:** Understanding Abstract Data Types (separating interface from implementation), key-value pairs with `std::map`, and shared memory layouts using C++ `union`.

---

## 🛠️ Skills Gained
* **Performance Reasoning:** Estimating Big O time and space costs before choosing a container.
* **Pointer & Memory Control:** Implementing linked structures manually without memory leaks or broken links.
* **Practical STL Usage:** Using `vector`, `stack`, `queue`, and `map` appropriately in C++.

---

## 🎯 Next Step
Moving to **Course 13 (Algorithms & Problem-Solving – Level 5)** to encapsulate these data structures into reusable OOP classes (`clsDblLinkedList`, `clsMyStack`, `clsMyQueue`, etc.) and solve problems with them.

---
**Developed By Eng. Hazem Hamada**
