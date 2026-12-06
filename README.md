# Binary Search Tree in C / C ile İkili Arama Ağacı



### About
A Binary Search Tree (BST) implementation written in C while studying Data Structures and Algorithms. A BST keeps its nodes ordered: for every node, all values in the left subtree are smaller and all values in the right subtree are larger. This ordering makes search, insertion and deletion efficient.

### Features
| Function | Description |
|---|---|
| `AddAgac(veri)` | Allocates a new node with the given value |
| `BstEkleme(root, deger)` | Inserts a value recursively; duplicates are ignored |
| `BstArama(root, aranan)` | Recursive search, returns 1 if found, 0 otherwise |
| `BstAramaIter(root, aranan)` | Iterative search, same result without recursion |
| `bstMinBul(root)` | Finds the smallest node by walking left |
| `deleteBst(root, deger)` | Deletes a node (handles 0, 1 and 2 children) |
| `Preorder(root)` | Prints the tree in preorder (Root - Left - Right) |

### How deletion works
- **No children:** the node is freed and replaced with `NULL`.
- **One child:** the node is freed and its child takes its place.
- **Two children:** the inorder successor (the smallest node in the right subtree, found with `bstMinBul`) is copied into the node, then that successor is deleted from the right subtree.

### Complexity
| Operation | Balanced tree | Skewed tree |
|---|---|---|
| Search | O(log n) | O(n) |
| Insert | O(log n) | O(n) |
| Delete | O(log n) | O(n) |
| Traversal | O(n) | O(n) |

### Build and run
```bash
gcc main.c -o bst -Wall
./bst
```

### Example
The program builds this tree, inserts 10, 35 and 65, then deletes the root (50):

```
         50
       /    \
     30      70
    /  \    /  \
  20   40  60   80
```

Expected preorder output after deletion: `60 - 30 - 20 - 10 - 40 - 35 - 70 - 65 - 80 -`

---

