
#include <stdio.h>

int graph[20][20];
int visited[20];
int n;

void BFS(int start)
{
    int queue[20];
    int front = 0, rear = 0;

    for(int i = 0; i < n; i++)
        visited[i] = 0;

    queue[rear++] = start;
    visited[start] = 1;

    printf("BFS Traversal: ");

    while(front < rear)
    {
        int current = queue[front++];
        printf("%d ", current);

        for(int i = 0; i < n; i++)
        {
            if(graph[current][i] == 1 && visited[i] == 0)
            {
                queue[rear++] = i;
                visited[i] = 1;
            }
        }
    }
    printf("\n");
}

void DFS(int vertex)
{
    visited[vertex] = 1;
    printf("%d ", vertex);

    for(int i = 0; i < n; i++)
    {
        if(graph[vertex][i] == 1 && visited[i] == 0)
        {
            DFS(i);
        }
    }
}

int main()
{
    int edges, u, v, start;

    printf("Enter number of computers: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            graph[i][j] = 0;
        }
    }

    printf("Enter number of connections: ");
    scanf("%d", &edges);

    printf("Enter connections (u v):\n");

    for(int i = 0; i < edges; i++)
    {
        scanf("%d %d", &u, &v);

        graph[u][v] = 1;
        graph[v][u] = 1;
    }

    printf("\nAdjacency Matrix:\n");

    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            printf("%d ", graph[i][j]);
        }
        printf("\n");
    }

    printf("\nEnter starting computer: ");
    scanf("%d", &start);

    BFS(start);

    for(int i = 0; i < n; i++)
        visited[i] = 0;

    printf("DFS Traversal: ");
    DFS(start);
    printf("\n");

    int count = 0;

    for(int i = 0; i < n; i++)
    {
        if(visited[i] == 1)
            count++;
    }

    if(count == n)
        printf("Network is Connected\n");
    else
        printf("Network is Not Connected\n");

    return 0;
}
