
#include <stdio.h>

int graph[20][20];
int visited[20];
int queue[20];

int vertices, front = -1, rear = -1;

// Breadth First Search
void BFS(int start)
{
    int i, current;

    for (i = 0; i < vertices; i++)
        visited[i] = 0;

    front = rear = -1;

    queue[++rear] = start;
    visited[start] = 1;

    printf("\nBFS Traversal:\n");

    while (front != rear)
    {
        current = queue[++front];
        printf("%d ", current);

        for (i = 0; i < vertices; i++)
        {
            if (graph[current][i] == 1 && visited[i] == 0)
            {
                queue[++rear] = i;
                visited[i] = 1;
            }
        }
    }
}

// Depth First Search
void DFS(int start)
{
    int i;

    visited[start] = 1;
    printf("%d ", start);

    for (i = 0; i < vertices; i++)
    {
        if (graph[start][i] == 1 && visited[i] == 0)
        {
            DFS(i);
        }
    }
}

int main()
{
    int edges, i, u, v, start;

    printf("Enter number of vertices: ");
    scanf("%d", &vertices);

    printf("Enter number of edges: ");
    scanf("%d", &edges);

    // Initialize graph
    for (i = 0; i < vertices; i++)
    {
        for (int j = 0; j < vertices; j++)
        {
            graph[i][j] = 0;
        }
    }

    printf("Enter edges:\n");

    for (i = 0; i < edges; i++)
    {
        scanf("%d %d", &u, &v);

        graph[u][v] = 1;
        graph[v][u] = 1;
    }

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    // Perform BFS
    BFS(start);

    // Perform DFS
    for (i = 0; i < vertices; i++)
        visited[i] = 0;

    printf("\n\nDFS Traversal:\n");
    DFS(start);

    return 0;
}
