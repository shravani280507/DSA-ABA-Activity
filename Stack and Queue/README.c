Stack and Queue 
1. Problem Statement
Stack: Implement a Stack using an array and perform PUSH (insertion), POP (deletion), PEEK (display top element) and DISPLAY operations. Check Stack Overflow and Stack Underflow conditions.
Queue: Implement a Queue using an array and perform ENQUEUE (insertion), DEQUEUE (deletion), PEEK (display front element) and DISPLAY operations. Check Queue Overflow and Queue Underflow conditions.

2. Algorithm
A. Stack Algorithm
1. Start.
2. Initialize top = -1.
3. Display the menu: PUSH, POP, PEEK, DISPLAY and EXIT.
4. For PUSH, check if the stack is full. Otherwise, increment TOP and insert the element.
5. For POP, check if the stack is empty. Otherwise, delete the top element and decrement TOP.
6. For PEEK, display the top element.
7. For DISPLAY, print all elements from TOP to bottom.
8. Repeat until EXIT is selected.
9. Stop.
B. Queue Algorithm
1. Start.
2. Initialize front = -1 and rear = -1.
3. Display the menu: ENQUEUE, DEQUEUE, PEEK, DISPLAY and EXIT.
4. For ENQUEUE, check if the queue is full. Otherwise, insert the element at REAR.
5. For DEQUEUE, check if the queue is empty. Otherwise, delete the front element and increment FRONT.
6. For PEEK, display the front element.
7. For DISPLAY, print all elements from FRONT to REAR.
8. Repeat until EXIT is selected.
9. Stop
  .
3. Sample Input and Output
A. Stack
Sample Input
PUSH 10
PUSH 20
PUSH 30
DISPLAY
POP

Sample Output
Stack: 30 20 10
Deleted: 30

B. Queue
Sample Input
ENQUEUE 10
ENQUEUE 20
ENQUEUE 30
DISPLAY
DEQUEUE

Sample Output
Queue: 10 20 30
Deleted: 10

4. Time Complexity
Operation	Stack	Queue
Insertion	O(1)	O(1)
Deletion	O(1)	O(1)
PEEK	O(1)	O(1)
DISPLAY	O(n)	O(n)

5. Space Complexity
Data Structure	Space Complexity
Stack	O(n)
Queue	O(n)
