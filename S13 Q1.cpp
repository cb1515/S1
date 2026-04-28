#include<stdio.h>
#define max 10
#define INF 999

int parent[max], min, mw = 0, adj[max][max];
int i, j, k, a, b, u, v, n, edge;

int find(int i) 
{
    while (parent[i] > 0)
        i = parent[i];
    return i;
}
void uni(int i, int j) 
{
    parent[j] = i;
}
void kruskal() 
{
    edge = 1;
    while (edge <= n - 1) 
	{
        min = INF;
        for (i = 0; i < n; i++)
            for (j = 0; j < n; j++)
                if (adj[i][j] < min && adj[i][j] != INF)
				{
                    min = adj[i][j];
                    a = i;
                    b = j;
                }
        u = find(a);
        v = find(b);
        if (u != v)
		{
            uni(u, v);
            printf("%d : %d -> %d : %d\n", edge, a + 1, b + 1, min); 
            mw += min;
            edge++;
        }
        adj[a][b] = adj[b][a] = INF;
    }
    printf("\nMinimum Weight of the MST: %d\n", mw);
}
int main() 
{
    int w;
    printf("\nEnter number of vertices: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++) 
            if (i == j)
                adj[i][j] = 0;
            else
                adj[i][j] = INF;
    printf("\nEnter edges for directed Graph:\n");
    while (1) 
	{
        printf("Enter the edge from vertex and to vertex (0 0 to stop): ");
        scanf("%d %d", &i, &j);
        if (i == 0 && j == 0)
            break;
        printf("Enter weight for edge between v%d and v%d: ", i, j);
        scanf("%d", &w);
        adj[i - 1][j - 1] = w;
    }
    printf("\nAdjacency matrix of the directed Graph:\n");
    for (i = 0; i < n; i++) 
        printf("  %2d", i + 1);
    printf("\n");
    for (i = 0; i < n; i++) 
	{
        printf("%2d ", i + 1);
        for (j = 0; j < n; j++) 
            printf("%4d ", adj[i][j]);
        printf("\n");
    }
    for (i = 0; i < n; i++)
        parent[i] = -1;
    printf("\nMinimum cost spanning tree for the given graph:\n");
    printf("\nEdge No : Edge : Weight\n");
    kruskal();
    return 0;
}
