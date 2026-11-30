
#include<stdio.h>

int visited[100];

void dfs_recursive(int adj[10][10], int current, int n)
{
    int i;

    visited[current] = 1;

    printf("%d ", current);

    for(i = 0; i < n; i++)
    {
        if(adj[current][i] == 1 && !visited[i])
        {
            dfs_recursive(adj, i, n);
        }
    }
}

int main()
{
    int n, adj[10][10], i, j, start;

    printf("Enter the number of vertices: ");
    scanf("%d", &n);

    printf("Enter Adjacency Matrix:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &adj[i][j]);
        }
    }

    printf("Enter the starting Vertex (0 to %d): ", n-1);
    scanf("%d", &start);

    printf("DFS Traversal (recursive): ");

    dfs_recursive(adj, start, n);

    return 0;
}
