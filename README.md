# Binary Search Tree (BST) Implementation

A C implementation of a Binary Search Tree with comprehensive node operations and tree traversal methods.

## Overview

This project implements a complete Binary Search Tree data structure with support for:
- **Node insertion and deletion**
- **Node searching**
- **Multiple tree traversal methods** (inorder, preorder, postorder, and levelorder)
- **Dynamic memory management**

## Files

- **BST.h** - Header file containing the Node structure and function prototypes
- **BST.c** - Implementation of all BST operations
- **hwk4.c** - Main program with user interface for interactive BST operations
- **Makefile** - Build configuration

## Data Structure

```c
typedef struct Node {
    int value;
    struct Node *left;
    struct Node *right;
} Node;
```

## Functions

### Node Creation
- `Node* createNode(int value)` - Creates a new node with the specified value

### Tree Construction
- `Node* sortedArrayToBST(int arr[], int start, int end)` - Builds a balanced BST from a sorted array using divide-and-conquer approach

### Node Operations
- `Node* insertNode(Node* root, int value)` - Inserts a value into the BST
- `Node* deleteNode(Node* root, int value)` - Removes a node from the BST
- `Node* findNode(Node* root, int value)` - Searches for a node with a specific value

### Tree Traversals
- `void inorderTraversal(Node* root)` - Left → Node → Right (sorted order)
- `void preorderTraversal(Node* root)` - Node → Left → Right
- `void postorderTraversal(Node* root)` - Left → Right → Node
- `void levelorderTraversal(Node* root)` - Level-by-level traversal (bonus)

### Memory Management
- `void freeTree(Node** root)` - Recursively frees all nodes in the tree

## Usage

### Compilation

```bash
make
```

### Running the Program

```bash
./hwk4
```

### Input Format

1. Enter the number of elements in the sorted array
2. Enter the sorted array elements
3. Use the interactive menu to perform operations:
   - **1** - Insert a value
   - **2** - Delete a value
   - **3** - Find a value
   - **4** - Inorder traversal
   - **5** - Preorder traversal
   - **6** - Postorder traversal
   - **7** - Exit and free tree
   - **8** - Levelorder traversal (bonus)

### Example

```
Input:
5
1 3 5 7 9
1 15
4
7

Output:
1 3 5 7 9 15
(tree freed and program exits)
```

## Implementation Notes

- **Sorted Array Requirement** - The input array must be sorted in ascending order. The program validates this before building the BST.
- **Duplicate Handling** - Duplicates are inserted to the right subtree (value >= root)
- **Inorder Successor** - Used for deletion of nodes with two children
- **Recursive Approach** - Most operations use recursion for clean and intuitive implementation
- **Dynamic Memory** - All nodes are dynamically allocated and properly freed

## Time Complexity

| Operation | Best Case | Average Case | Worst Case |
|-----------|-----------|--------------|------------|
| Insert    | O(log n)  | O(log n)     | O(n)       |
| Delete    | O(log n)  | O(log n)     | O(n)       |
| Search    | O(log n)  | O(log n)     | O(n)       |
| Traversal | O(n)      | O(n)         | O(n)       |

## Author

Mihai Lache

---

**Course:** CS 101 - Data Structures (Junior Quarter)
