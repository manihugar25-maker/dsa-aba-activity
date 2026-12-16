
#include <stdio.h>

#define MAX 20

int graph[MAX][MAX];
int visited[MAX];
int queue[MAX];

int front = -1, rear = -1;
int n;

// Insert vertex into queue
void enqueue(int vertex)
{
    if (rear == MAX - 1)
    {
        printf("Queue Overflow!\n");
        return;
    }

    if (front == -1)
        front = 0;

    rear++;
    queue[rear] = vertex;
}

// Delete vertex from queue
int dequeue()
{
    int vertex;

    vertex = queue[front];
    front++;

    if (front > rear)
    {
        front = rear = -1;
    }

    return vertex;
}

// BFS Traversal
void BFS(int start)
{
    int i, current;

    front = rear = -1;

    for (i = 0; i < n; i++)
        visited[i] = 0;

    visited[start] = 1;
    enqueue(start);

    printf("BFS Traversal: ");

    while (front != -1)
    {
        current = dequeue();

        printf("%d ", current);

        for (i = 0; i < n; i++)
        {
            if (graph[current][i] == 1 &&
                visited[i] == 0)
            {
                visited[i] = 1;
                enqueue(i);
            }
        }
    }

    printf("\n");
}

// Main function
int main()
{
    int i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX)
    {
        printf("Invalid number of vertices!\n");
        return 0;
    }

    printf("Enter adjacency matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &graph[i][j]);
        }
    }

    printf("Enter starting vertex (0 to %d): ", n - 1);
    scanf("%d", &start);

    if (start < 0 || start >= n)
    {
        printf("Invalid starting vertex!\n");
        return 0;
    }

    BFS(start);

    return 0;
}
