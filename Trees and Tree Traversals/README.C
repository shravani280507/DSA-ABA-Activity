1. Problem Statement
To create a Binary Tree using dynamic memory allocation and perform the three types of tree traversals: Inorder, Preorder and Postorder. The program should display the nodes in the respective traversal orders. The value -1 is used to indicate an empty node.

2. Algorithm
Step 1: Binary Tree Creation
1. Start.
2. Read the data for the root node.
3. If the entered data is -1, return NULL.
4. Otherwise, create a new node and store the data.
5. Recursively create the left subtree.
6. Recursively create the right subtree.
7. Return the root node.
Step 2: Inorder Traversal
1. Check whether the current node is NULL.
2. If it is not NULL, traverse the left subtree.
3. Display the current node's data.
4. Traverse the right subtree.
Step 3: Preorder Traversal
1. Check whether the current node is NULL.
2. If it is not NULL, display the current node's data.
3. Traverse the left subtree.
4. Traverse the right subtree.
Step 4: Postorder Traversal
1. Check whether the current node is NULL.
2. If it is not NULL, traverse the left subtree.
3. Traverse the right subtree.
4. Display the current node's data.
Step 5: Stop.

3. Sample Input
Enter the nodes in the order shown below (-1 represents no node).
10
20
40
-1
-1
50
-1
-1
30
-1
-1


4. Sample Output
Inorder Traversal: 40 20 50 10 30

Preorder Traversal: 10 20 40 50 30

Postorder Traversal: 40 50 20 30 10


5. Binary Tree Structure
          10
         /  \
        20   30
       / \
      40  50


6. Time Complexity
Let n be the total number of nodes in the binary tree.
Operation	Time Complexity
Binary Tree Creation	O(n)
Inorder Traversal	O(n)
Preorder Traversal	O(n)
Postorder Traversal	O(n)
Explanation: Each node is visited once during creation and once during each traversal.

7. Space Complexity
- Tree storage: O(n), because memory is required for all n nodes.
- Recursive stack space: O(h), where h is the height of the tree.
- Overall space complexity: O(n).
