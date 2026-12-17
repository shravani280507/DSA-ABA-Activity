1. Hashing using Linear Probing
Problem Statement
To implement a hash table using the linear probing technique to resolve collisions. When two or more keys produce the same hash index, the next available location is searched sequentially to insert the key.
Algorithm
1. Start.
2. Initialize the hash table with all locations empty.
3. Read the number of keys to be inserted.
4. Read each key.
5. Calculate the hash index using the hash function:
   
   \[
   h(k) = k \bmod SIZE
   \]
6. If the calculated location is empty, insert the key.
7. If the location is occupied, check the next location using:
   
   \[
   (index + 1) \bmod SIZE
   \]
8. Repeat until an empty location is found.
9. Display the hash table.
10. Stop.
  
Sample Input
Enter the number of elements: 5
Enter the elements: 25 35 45 15 20

Sample Output
Hash Table:
Index 0: Empty
Index 1: Empty
Index 2: Empty
Index 3: Empty
Index 4: Empty
Index 5: 25
Index 6: 35
Index 7: 45
Index 8: 15
Index 9: 20

Time Complexity
- Best Case: \(O(1)\)
- Average Case: \(O(1)\), assuming a suitable hash function and low load factor.
- Worst Case: \(O(n)\), when many collisions occur.
Space Complexity
- \(O(SIZE)\), for storing the hash table.
2. Hashing using Chaining
Problem Statement
To implement a hash table using the chaining technique to resolve collisions. In this method, each hash table index maintains a linked list to store multiple keys that produce the same hash index.
Algorithm
1. Start.
2. Initialize all hash table locations with NULL.
3. Read the number of keys to be inserted.
4. Read each key.
5. Calculate the hash index using the hash function:
   
   \[
   h(k) = k \bmod SIZE
   \]
6. Create a new node containing the key.
7. If the location is empty, insert the new node at that location.
8. If the location already contains a node, insert the new node into the linked list at that index.
9. Repeat the process for all keys.
10. Display the hash table along with its linked lists.
11. Stop.
  
Sample Input
Enter the number of elements: 5
Enter the elements: 25 35 45 15 20

Sample Output
Hash Table:
Index 0: NULL
Index 1: NULL
Index 2: NULL
Index 3: NULL
Index 4: NULL
Index 5: 15 -> 45 -> 35 -> 25 -> NULL
Index 6: NULL
Index 7: NULL
Index 8: NULL
Index 9: 20 -> NULL

Time Complexity
- Best Case: \(O(1)\) for insertion.
- Average Case: \(O(1)\) expected insertion time when inserting at the beginning of each linked list.
- Worst Case: \(O(1)\) for insertion at the head; searching can take \(O(n)\) if all keys are in one chain.
- Display: \(O(SIZE+n)\).
  
Space Complexity
- \(O(SIZE+n)\), for the hash table and linked-list nodes.
