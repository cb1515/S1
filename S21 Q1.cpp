#include<stdio.h>
#define MAX 10
#define mx 999
int graph[MAX][MAX], key[MAX], mst[MAX], wt, s, i, j, n;
int minkey() 
{
    int minimum = mx, min= -1, i;
    for (i = 0; i < n; i++) 
        if (mst[i] == 0 && key[i] < minimum) 
		{
            minimum = key[i];
            min = i;
        }
    return min;
}
void dijkstra(int s) 
{
    int i, j, u;
    for (i = 0; i < n; i++) 
	{
        key[i] = mx;
        mst[i] = 0;
    }
    key[s - 1] = 0;
    for (i = 0; i < n - 1; i++) 
	{
        u = minkey();
        mst[u] = 1;
        for (j = 0; j < n; j++) 
            if (mst[j] == 0 && graph[u][j] != mx && key[u] != mx && key[j] > key[u] + graph[u][j]) 
                key[j] = key[u] + graph[u][j];
    }
}
int main()
{
    int e, v1, v2;
    printf("\nEnter Number of Vertices For directed Graph: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) 
        for (j = 0; j < n; j++) 
            if (i == j)
                graph[i][j] = 0;
            else
                graph[i][j] = mx;
    printf("\nEnter Number of Edges For directed Graph: ");
    scanf("%d", &e);
    for (i = 0; i < e; i++) 
	{
        printf("\nEnter Edge %d And Its Weight: ", i + 1);
        scanf("%d%d%d", &v1, &v2, &wt);
        graph[v1 - 1][v2 - 1]  = wt;
    }
    printf("\nAdjacency Matrix For Graph With %d Vertices & %d Edges: \n", n, e);
    printf("    ");
    for (i = 0; i < n; i++)
        printf(" %d", i+1);
    printf("\n");
    for (i = 0; i < n; i++) 
	{
        printf("%2d ", i + 1);
        for (j = 0; j < n; j++) 
            printf("%3d ", graph[i][j]);
        printf("\n");
    }
    printf("\nEnter Source Vertex: ");
    scanf("%d", &s);
    dijkstra(s);
    printf("Distance from Source to Vertex:\n");
    for (i = 0; i < n; i++) 
        if (key[i] == mx) 
            printf("%d -> %d : Unreachable\n", s, i + 1);
		else 
            printf("%d -> %d : %d\n", s, i + 1, key[i]);
    return 0;
}
