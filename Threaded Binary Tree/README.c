1. Single Threaded Binary Tree (Right Threaded Binary Tree)
Problem Statement
Write a C program to implement a Right Threaded Binary Tree and perform inorder traversal.

In a Right Threaded Binary Tree, the NULL right pointers are replaced with threads pointing to the inorder successor of the node. This helps traverse the tree without using recursion or an additional stack.
Algorithm
1. Start.
2. Create a binary tree with nodes containing data, left pointer and right pointer.
3. Initialize the thread indicator for each node.
4. Perform inorder traversal to identify the inorder successor of each node.
5. Replace every NULL right pointer with a thread pointing to its inorder successor.
6. Set the right thread flag to indicate that the pointer is a thread.
7. Find the leftmost node of the tree.
8. Visit the current node and print its data.
9. If the right pointer is a thread, move to its inorder successor.
10. Otherwise, move to the leftmost node of the right subtree.
11. Repeat until all nodes are visited.
12. Stop.
Sample Input
Consider the following binary tree:
          10
         /  \
        20   30
       / \
      40  50


Node values:
10 20 40 50 30


Sample Output
Inorder Traversal:
40 20 50 10 30


Time Complexity
Operation	Complexity
Creating tree	O(n)
Creating threads	O(n)
Inorder traversal	O(n)
Overall Time Complexity: \(O(n)\)
Space Complexity
- Tree storage requires \(O(n)\).
- Threaded traversal requires \(O(1)\) auxiliary space.
- If recursion is used to create the threads, the recursion stack requires up to \(O(h)\), where h is the tree height.

2. Double Threaded Binary Tree
Problem Statement
Write a C program to implement a Double Threaded Binary Tree and perform inorder traversal.

In a Double Threaded Binary Tree, both NULL left and NULL right pointers are replaced with threads.
- Left thread points to the inorder predecessor.
- Right thread points to the inorder successor.
It allows inorder traversal without using recursion or an additional stack.
Algorithm
1. Start.
2. Create a binary tree with nodes containing data, left pointer, right pointer and two thread indicators.
3. Initialize the left and right thread indicators.
4. Perform inorder traversal to identify the predecessor and successor of each node.
5. If the left pointer is NULL, replace it with a thread pointing to the inorder predecessor.
6. If the right pointer is NULL, replace it with a thread pointing to the inorder successor.
7. Set the corresponding thread indicators.
8. Find the leftmost node of the tree.
9. Visit the current node and print its data.
10. If the right pointer is a thread, move to the inorder successor.
11. Otherwise, move to the leftmost node of the right subtree.
12. Repeat until all nodes are visited.
13. Stop.
Sample Input
Consider the following binary tree:
          10
         /  \
        20   30
       / \
      40  50


Node values:
10 20 40 50 30


Sample Output
Inorder Traversal:
40 20 50 10 30


Time Complexity
Operation	Complexity
Creating tree	O(n)
Creating threads	O(n)
Inorder traversal	O(n)
Overall Time Complexity: \(O(n)\)
Space Complexity
- Tree storage requires \(O(n)\).
- Inorder traversal requires \(O(1)\) auxiliary space.
- Recursive thread creation requires \(O(h)\) stack space
