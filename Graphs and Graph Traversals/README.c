Graph Representation and Graph Traversal (BFS and DFS)
1. Problem Statement
Write a C program to represent a graph using an adjacency matrix and perform graph traversal using Breadth First Search (BFS) and Depth First Search (DFS). Read the number of vertices and edges, construct the graph, and display its adjacency matrix. Perform BFS and DFS starting from a given vertex.
2. Algorithm
Part A: Graph Representation Using Adjacency Matrix
1. Start.
2. Read the number of vertices and edges.
3. Initialize the adjacency matrix with all elements as 0.
4. Read the edges between the vertices.
5. For every edge (u, v), set graph[u][v] = 1.
6. Since the graph is undirected, set graph[v][u] = 1.
7. Display the adjacency matrix.
8. Stop.
Part B: Graph Traversal Using BFS
1. Start.
2. Initialize all vertices as unvisited.
3. Read the starting vertex.
4. Insert the starting vertex into the queue.
5. Mark the starting vertex as visited.
6. Remove a vertex from the queue and display it.
7. Check all adjacent vertices.
8. Insert unvisited adjacent vertices into the queue and mark them as visited.
9. Repeat until the queue becomes empty.
10. Stop.
Part C: Graph Traversal Using DFS
1. Start.
2. Initialize all vertices as unvisited.
3. Read the starting vertex.
4. Mark the starting vertex as visited.
5. Display the current vertex.
6. Visit an adjacent unvisited vertex recursively.
7. Continue until no unvisited adjacent vertex is available.
8. Backtrack to the previous vertex.
9. Repeat until all reachable vertices are visited.
10. Stop.

3. Sample Input
Enter number of vertices: 4
Enter number of edges: 4

Enter edges:
0 1
0 2
1 2
2 3

Enter starting vertex: 0


4. Sample Output
Adjacency Matrix:

0 1 1 0
1 0 1 0
1 1 0 1
0 0 1 0

BFS Traversal:
0 1 2 3

DFS Traversal:
0 1 2 3


5. Time Complexity
Operation	Time Complexity
Initialize Adjacency Matrix	O(V²)
Insert Edges	O(E)
Display Adjacency Matrix	O(V²)
BFS Traversal	O(V²)
DFS Traversal	O(V²)
Where:
- V = Number of vertices.
- E = Number of edges.

6. Space Complexity
Operation	Space Complexity
Graph Representation	O(V²)
BFS Traversal	O(V) auxiliary space
DFS Traversal	O(V) auxiliary space
