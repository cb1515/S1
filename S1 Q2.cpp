#include <stdio.h>
#define INF 999
#define N 10

int parent[N], mst[N], wt[N], g[N][N];
int n;

int min_key() 
{
    int minimum = INF, min_index = -1, i;		
    for (i = 0; i < n; i++) 
        if (mst[i]==0 && wt[i] < minimum) 
		{
            minimum = wt[i];
            min_index = i;		
    	}
    return min_index;
}
void prim() 
{
    int i, j, u;
    for (i = 0; i < n; i++) 
	{
        parent[i] = -1;
        wt[i] = INF;
        mst[i] = 0;
    }
    wt[0] = 0;
    for (i = 0; i < n - 1; i++) 
	{
        u = min_key();
        mst[u] = 1;
        for (j = 0; j < n; j++)
            if (g[u][j]!=0 && mst[j]==0 && g[u][j] < wt[j]) 
			{
                parent[j] = u;
                wt[j] = g[u][j];
            }
    }
}
int main() 
{
    int i, j, weight, mw = 0;
    printf("\nEnter number of vertices for directed graph: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
        	if (i==j)
            	g[i][j] = 0;
            else
            	g[i][j] = INF;
    printf("Enter edges and weights (0 0 to stop):\n");
    while (1) 
	{
        printf("Enter the edge (v1 v2): ");
        scanf("%d %d", &i, &j);
        if (i == 0 && j == 0)
            break;
        printf("Enter weight: ");
        scanf("%d", &weight);
        g[i - 1][j - 1] = weight; 
    }
    printf("\nAdjacency Matrix:\n");
    for (i = 0; i < n; i++)
		printf("  %2d", i + 1);
    printf("\n"); 
    for (i = 0; i < n; i++)
    {
    	printf("%2d ", i + 1);
        for (j = 0; j < n; j++) 
            printf("%4d ", g[i][j]);
        printf("\n");
	}
    prim();
    printf("\nMinimum Spanning Tree Edges: \n");
    for (i = 1; i < n; i++) 
        if (parent[i] != -1) 
		{
            printf("%d -> %d    %d\n", parent[i] + 1, i + 1, g[parent[i]][i]);
            mw += g[parent[i]][i];
        }
    printf("\nTotal Weight of Minimum Spanning Tree: %d\n", mw);
    return 0;
}
