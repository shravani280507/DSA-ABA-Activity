1. BST Insertion and Searching
Problem Statement:
Write a C program to implement insertion and searching operations in a Binary Search Tree (BST). Insert the given elements into the BST while maintaining the BST property. Search for a given element and display whether the element is found or not.

Algorithm:
1. Start.
2. Create an empty Binary Search Tree.
3. Read the number of elements.
4. Insert each element into the BST:
   - If the tree is empty, create a new node as the root.
   - If the element is smaller than the root, insert it into the left subtree.
   - If the element is greater than the root, insert it into the right subtree.
5. Display the BST using inorder traversal.
6. Read the element to be searched.
7. Compare the search element with the root node.
8. If both are equal, display that the element is found.
9. If the element is smaller, search in the left subtree.
10. If the element is greater, search in the right subtree.
11. If NULL is reached, display that the element is not found.
12. Stop.
  
Sample Input:
Enter the number of nodes: 5
Enter elements: 50 30 70 20 40
Enter element to search: 40

Sample Output:
Inorder Traversal:
20 30 40 50 70

Element 40 found in the BST.


Time Complexity:
Operation	Complexity
Insertion	O(log n) average, O(n) worst
Searching	O(log n) average, O(n) worst
Space Complexity:
- Average Case: O(log n)
- Worst Case: O(n) for recursive implementation.
  
2. BST Minimum, Maximum and Count of Nodes
Problem Statement:
Write a C program to implement minimum, maximum, and counting operations in a Binary Search Tree (BST). Find the smallest and largest elements in the BST and count the total number of nodes present in the tree.

Algorithm:
1. Start.
2. Create a Binary Search Tree.
3. Read the number of elements.
4. Insert the given elements into the BST.
5. To find the minimum element:
   - Start from the root node.
   - Traverse towards the left child until the leftmost node is reached.
   - Display the minimum element.
6. To find the maximum element:
   - Start from the root node.
   - Traverse towards the right child until the rightmost node is reached.
   - Display the maximum element.
7. To count the total number of nodes:
   - If the root is NULL, return 0.
   - Otherwise, count the root node as 1.
   - Recursively count the nodes in the left and right subtrees.
   - Add all counts and display the total.
8. Stop.
  
Sample Input:
Enter the number of nodes: 5
Enter elements: 50 30 70 20 40

Sample Output:
Minimum element in BST: 20
Maximum element in BST: 70
Total number of nodes in BST: 5


Time Complexity:
Operation	Complexity
Minimum	O(log n) average, O(n) worst
Maximum	O(log n) average, O(n) worst
Count Nodes	O(n)
Space Complexity:
- Minimum: O(1) using iteration.
- Maximum: O(1) using iteration.
- Count Nodes: O(log n) average, O(n) worst using recursion.
