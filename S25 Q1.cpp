#include<stdio.h>
#define N 10
#define INF 999
int g[N][N], n, graph[N][N];
void fw() 
{
    int i, j, k;
    for(i = 0; i < n; i++) 
        for(j = 0; j < n; j++)
            graph[i][j] = g[i][j];
    for(k = 0; k < n; k++) 
        for(i = 0; i < n; i++) 
            for(j = 0; j < n; j++) 
                if(graph[i][j] > graph[i][k] + graph[k][j]) 
                   graph[i][j] = graph[i][k] + graph[k][j]; 
}
int main() 
{
    int i, j, wt;
    printf("\nEnter number of vertices for directed graph: ");
    scanf("%d", &n);    
    for(i = 0; i < n; i++) 
        for(j = 0; j < n; j++) 
            if(i == j)
                g[i][j] = 0;
            else
                g[i][j] = INF;
    while(1)
	{
        printf("Enter the edges (v1, v2) and weight (0 0 to stop): ");
        scanf("%d%d%d", &i, &j,&wt);
        if(i == 0 && j == 0)
            break;
        g[i - 1][j - 1] = wt;
    }
    printf("\nAdjacency matrix:\n");
    printf("    ");
    for(i = 0; i < n; i++)
        printf("  %d  ", i+1);
    printf("\n");
    for(i = 0; i < n; i++) 
	{
        printf(" %2d ", i + 1);
        for(j = 0; j < n; j++) 
            /*if(g[i][j] == INF)
                printf("  INF");
            else*/
                printf(" %3d ", g[i][j]);
        printf("\n");
    }
    printf("\n");
    fw();
    printf("The shortest paths matrix is:\n");
    printf("    ");
    for(i = 0; i < n; i++)
        printf("  %d  ", i + 1);
    printf("\n");
    for(i = 0; i < n; i++) 
	{
        printf(" %2d ", i + 1);
        for(j = 0; j < n; j++) 
            /*if (graph[i][j] == INF) 
                printf("  INF");
            else*/
                printf("  %3d ", graph[i][j]);
        printf("\n");
    }
}
