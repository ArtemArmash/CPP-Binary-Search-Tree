# C++ Binary Search Tree Implementation

This repository contains a generic, from-scratch implementation of a Binary Search Tree (BST) in modern C++. The primary goal of this project is to gain a deep, "under-the-hood" understanding of how this fundamental non-linear data structure works.

This is a hands-on academic project focused on recursive algorithms, dynamic memory management, and Object-Oriented principles in C++.

## Features

-   **Generic Templated Design (`BinarySearchTree<T>`):** The tree can store any data type that supports standard comparison operators (`<`, `>`, `==`).
-   **Recursive by Design:** All core logic (`insert`, `search`, `erase`, `traverse`) is built upon clean and efficient private recursive helper functions, demonstrating a strong grasp of recursion.
-   **Complete Set of Core Operations:**
    -   `insert(value)`: Adds a new value to the tree while strictly maintaining the BST property (smaller values to the left, larger to the right).
    -   `search(value)`: Efficiently searches for a value with an average time complexity of **O(log n)**.
    -   `erase(value)`: A complete and robust implementation of node deletion, correctly handling all three classic cases:
        1.  The node to be deleted is a leaf.
        2.  The node has one child.
        3.  The node has two children (implemented using the inorder successor method - the minimum value from the right subtree).
-   **In-Order Traversal:**
    -   `traverse_in_order()`: Traverses the tree to display all elements **in sorted order**. This method also serves as the primary tool for verifying the tree's structural integrity after modifications.
-   **Utility Methods:**
    -   `findMin()`: Finds and returns a pointer to the node with the minimum value in the tree.
    -   `findMax()`: Finds and returns a pointer to the node with the maximum value in the tree.

## Core Concepts Demonstrated

-   **Non-Linear Data Structures:** Deep understanding of tree-based, hierarchical data organization.
-   **Recursion:** Mastery of recursion as the primary tool for tree traversal and modification.
-   **Algorithmic Logic:** Implementation of classic BST algorithms.
-   **Pointers and Dynamic Memory:** Manual and precise management of `Node` objects using `new` and `delete`.
-   **Object-Oriented Design:** Clear separation of the public interface from the private recursive implementation details.

## How to Build and Run

The project is self-contained and can be compiled with any modern C++ compiler (like g++ or Clang) supporting C++11 or newer.

```bash
# Clone the repository
git clone https://github.com/ArtemArmash/CPP-Binary-Search-Tree.git
cd CPP-Binary-Search-Tree

# Compile (assuming your main test code is in main.cpp)
g++ main.cpp -o bst_test -std=c++11

# Run the test
./bst_test
```

### Example Usage

```cpp
#include <iostream>
#include "BinarySearchTree.h" // Your header file

int main() {
    BinarySearchTree<int> bst;
    bst.insert(50);
    bst.insert(30);
    bst.insert(70);
    bst.insert(20);
    bst.insert(40);

    std.cout << "In-order traversal: ";
    bst.traverse_in_order(); // Expected: 20 30 40 50 70

    std.cout << "\nSearching for 40: " << (bst.search(40) ? "Found" : "Not Found") << std::endl;

    bst.erase(30);
    std::cout << "Traversal after erasing 30: ";
    bst.traverse_in_order(); // Expected: 20 40 50 70

    return 0;
}
```
```

---
Этот `README` идеально подходит для отдельного, сфокусированного проекта. Он сразу показывает ценность и сложность проделанной тобой работы. Можешь смело его использовать.
