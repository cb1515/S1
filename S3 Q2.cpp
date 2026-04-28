#include<stdio.h>
int main()
{
	int i,j,n,cnt=0,adj[n][n];;
	printf("\n Enter no of vertices for undirected graph :");
	scanf("%d",&n);
	for (i=0;i<n;i++)
		for (j=0;j<n;j++)
			adj[i][j]=0;
	printf("\n Enter the edges for undirected graph :\n");
	while(1)
	{
	  printf("Enter the vertices having edgs for undirected graph(v1,v2):");
	  scanf("%d%d",&i,&j);
	  if(i==0||j==0)
	  	break;
	  else
	     adj[i-1][j-1]=adj[j-1][i-1]=1;
	}
	    printf("\n Adjacency Matrix for undirected graph :\n");
	    for (i=0;i<n;i++)
	    	printf(" %d",i+1);
	    for (i=0;i<n;i++)
	    {
	       cnt=0;
	       printf("\n %d",i+1);
	       for (j=0;j<n;j++)
	       {
	          printf(" %d ",adj[i][j]);
	          if(adj[i][j]==1)
	          cnt++;
	       }
	       printf(" Degree %d ",cnt);
	    }
	       return 0;
}   
