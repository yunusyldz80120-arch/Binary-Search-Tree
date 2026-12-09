# Binary Search Tree in C

![Language](https://img.shields.io/badge/Language-C-blue)
![Data Structure](https://img.shields.io/badge/Data%20Structure-Binary%20Search%20Tree-orange)
![Status](https://img.shields.io/badge/Status-In%20Development-yellow)

## Overview

This project is a Binary Search Tree (BST) implementation developed from scratch using the C programming language.

It demonstrates fundamental tree-based data structure operations, recursive and iterative algorithms, pointer manipulation, dynamic memory allocation, and manual memory management without relying on external libraries or built-in data structures.

The implementation follows the Binary Search Tree ordering principle, where values smaller than a node are stored in its left subtree and values greater than the node are stored in its right subtree.

## Features

- Dynamic node creation.
- Recursive node insertion.
- Recursive search algorithm.
- Iterative search algorithm.
- Minimum value lookup.
- Node deletion with zero, one, or two children.
- Preorder tree traversal.
- Duplicate value prevention.
- Dynamic memory allocation and deallocation.

## Data Structure

Each node in the Binary Search Tree contains three fundamental components:

- **Data:** Stores an integer value.
- **Left pointer:** Points to the left child.
- **Right pointer:** Points to the right child.

The root pointer represents the entry point of the tree.

The Binary Search Tree maintains the following properties:

- All values in the left subtree are smaller than the current node.
- All values in the right subtree are greater than the current node.
- Duplicate values are ignored during insertion.
- Each subtree follows the same ordering rules.

## Function Reference

| Function | Description |
|---|---|
| `AddAgac(veri)` | Allocates memory and initializes a new tree node. |
| `BstEkleme(root, deger)` | Recursively inserts a value into the tree. |
| `BstArama(root, aranan)` | Searches for a value using recursion. |
| `BstAramaIter(root, aranan)` | Searches for a value using an iterative approach. |
| `bstMinBul(root)` | Finds the node containing the minimum value. |
| `deleteBst(root, deger)` | Removes a specified node while preserving BST properties. |
| `Preorder(root)` | Traverses the tree in Root–Left–Right order. |

## Node Deletion

The deletion algorithm handles three different cases while maintaining the Binary Search Tree structure.

### Case 1: Leaf Node

If the target node has no children, its allocated memory is released and its position is replaced with NULL.

### Case 2: Node with One Child

If the target node has only one child, the child replaces the deleted node and the original node's memory is released.

### Case 3: Node with Two Children

If the target node has two children:

1. The minimum value in the right subtree is located.
2. The target node's value is replaced with the inorder successor's value.
3. The original inorder successor is removed from the right subtree.

This approach preserves the ordering properties of the Binary Search Tree.

## Tree Traversal

The project implements the preorder traversal algorithm.

Preorder traversal visits nodes in the following order:

1. Root
2. Left subtree
3. Right subtree

This traversal method provides a systematic way to visit and display every node in the tree.

## Time Complexity

| Operation | Balanced Tree | Skewed Tree |
|---|---|---|
| Node creation | O(1) | O(1) |
| Insertion | O(log n) | O(n) |
| Recursive search | O(log n) | O(n) |
| Iterative search | O(log n) | O(n) |
| Minimum value lookup | O(log n) | O(n) |
| Node deletion | O(log n) | O(n) |
| Preorder traversal | O(n) | O(n) |

The performance of search, insertion, and deletion operations depends on the height of the tree.

## Space Complexity

| Operation | Auxiliary Space |
|---|---|
| Recursive insertion | O(h) |
| Recursive search | O(h) |
| Iterative search | O(1) |
| Minimum value lookup | O(1) |
| Recursive deletion | O(h) |
| Preorder traversal | O(h) |
| Overall tree storage | O(n) |

Where:

- **n** represents the total number of nodes.
- **h** represents the height of the tree.

## Memory Management

Dynamic memory management is implemented using standard C library functions.

- **malloc():** Allocates memory for newly created tree nodes.
- **free():** Releases memory occupied by deleted nodes.

The project provides practical experience with heap memory allocation, pointer relationships, recursive function calls, and node lifecycle management.

## Compilation and Execution

### Requirements

- GCC or another compatible C compiler.
- A terminal or command-line environment.

### Compilation

```bash
gcc main.c -o bst -Wall -Wextra
```

### Execution

Linux / macOS:

```bash
./bst
```

Windows PowerShell:

```powershell
.\bst.exe
```

## Example

The demonstration program initially creates the following Binary Search Tree:

```text
          50
        /    \
      30      70
     /  \    /  \
   20   40  60   80
```

After inserting the values 10, 35, and 65:

```text
          50
        /    \
      30      70
     /  \    /  \
   20   40  60   80
  /     /     \
10     35     65
```

After deleting the root node containing 50, the inorder successor (60) replaces the root:

```text
          60
        /    \
      30      70
     /  \    /  \
   20   40  65   80
  /     /
10     35
```

Expected preorder output:

```text
60 - 30 - 20 - 10 - 40 - 35 - 70 - 65 - 80 -
```

## Technologies Used

- C Programming Language
- GCC Compiler
- Standard C Library
- Structures
- Pointers
- Recursion
- Iterative Algorithms
- Dynamic Memory Allocation
- Binary Search Tree Algorithms

## Learning Objectives

This project was developed to strengthen practical knowledge of:

- Data structures and algorithms
- Hierarchical data structures
- Binary Search Tree properties
- Recursive and iterative programming
- Pointer manipulation
- Dynamic memory management
- Tree traversal algorithms
- Time and space complexity analysis
- Algorithm design and problem-solving techniques

## Known Limitations

- The tree does not implement automatic balancing.
- Sorted input may produce a skewed tree.
- Search, insertion, and deletion may require O(n) time in the worst case.
- Deep recursion may increase stack memory usage.

## Future Improvements

- Inorder traversal
- Postorder traversal
- Level-order traversal (BFS)
- Maximum value lookup
- Tree height calculation
- Node and leaf counting
- Complete tree memory cleanup
- Iterative insertion
- Improved error handling
- AVL Tree implementation
- Red-Black Tree implementation

## Author

**Yunus Yıldız**

Developed as part of my learning journey in software development, data structures, and algorithms.
