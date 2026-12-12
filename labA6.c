
#include <stdio.h>
#define MAX 20

int adj[MAX][MAX], visited[MAX];
int n;

// Function to create adjacency matrix
void createGraph()
{
    int i, j;

    printf("Enter number of cities: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &adj[i][j]);
        }
    }
}

// Function for Depth First Search
void DFS(int v)
{
    int i;

    visited[v] = 1;
    printf("%d ", v);

    for(i = 0; i < n; i++)
    {
        if(adj[v][i] == 1 && visited[i] == 0)
        {
            DFS(i);
        }
    }
}

// Function for Breadth First Search
void BFS(int start)
{
    int queue[MAX];
    int front = 0, rear = -1;
    int i, v;

    for(i = 0; i < n; i++)
        visited[i] = 0;

    visited[start] = 1;
    queue[++rear] = start;

    while(front <= rear)
    {
        v = queue[front++];
        printf("%d ", v);

        for(i = 0; i < n; i++)
        {
            if(adj[v][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;
                queue[++rear] = i;
            }
        }
    }
}

// Main function
int main()
{
    int choice, start, i;

    while(1)
    {
        printf("\n\n1. Create Graph");
        printf("\n2. DFS");
        printf("\n3. BFS");
        printf("\n4. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                createGraph();
                break;

            case 2:
                printf("Enter starting city (0 to %d): ", n-1);
                scanf("%d", &start);

                for(i = 0; i < n; i++)
                    visited[i] = 0;

                printf("Cities reachable using DFS: ");
                DFS(start);
                break;

            case 3:
                printf("Enter starting city (0 to %d): ", n-1);
                scanf("%d", &start);

                printf("Cities reachable using BFS: ");
                BFS(start);
                break;

            case 4:
                return 0;

            default:
                printf("Invalid choice");
        }
    }

    return 0;
}
