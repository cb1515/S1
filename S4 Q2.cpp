#include<stdio.h>
#include<stdlib.h>
#define max 10
int n,i,j;
int adj[max][max];
int indegree[max]={0};
int queue[max],f=-1,r=-1;
int delet()
{
    int item;
    r++;
    item=queue[r];
    return item;
}	
void insert(int vertex)
{
	f++;
	queue[f]=vertex;
}
void topo()
{
	int k;
	while(f!=r)
	{
    	k=delet();
    	printf(" %d ",k+1);
		for(i=0;i<n;i++)
			if(adj[k][i]==1)
        	{
        		indegree[i]--;
				if (indegree[i]==0)
            		insert(i);
        	}
	}
}
int main()
{
	printf("\n Enter the no of vertices of directed graph :");
	scanf("%d",&n);
	for (i=0;i<n;i++)
	{
		indegree[i]=0;
		for (j=0;j<n;j++)
	    	adj[i][j]=0;
	}
	while(1)
	{
		printf("Enter the edges from vertex to vertex (v1,v2): ");
        scanf("%d%d",&i,&j);
	    if (i==0 && j==0)
	        break;
	    else
	        adj[i-1][j-1]=1;	 
	}
	printf("\n Adjacency matrix :\n\n");
	printf("  ");
	for (i=0;i<n;i++)
		printf(" %d ",i+1);
	printf("indegree");
	for (i=0;i<n;i++)
	{
		printf("\n  %d ",i+1);
	    for (j=0;j<n;j++)
	    {
	        printf(" %d ",adj[i][j]);
	        if (adj[j][i]==1)
	        	indegree[i]++;	
	    }        
	    printf(" %d ",indegree[i]);
	}
	for(i=0;i<n;i++)
	    if(indegree[i]==0)
	        insert(i);
	printf("\n Topological sort is :");
	topo();
}
