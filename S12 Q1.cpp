#include<stdio.h>
#include<stdlib.h>

struct bst
{
    int data;
    struct bst *lc;
    struct bst *rc;
}*root,*temp,*new2;
int n;

void init()
{
    root=NULL;
}
struct bst *create()
{
    temp=(struct bst *)malloc(sizeof(struct bst));
    temp->lc=NULL;
    temp->rc=NULL;
    return temp;
}
void insert(struct bst *root,struct bst *new2)
{
    if (new2->data < root->data)
    { 
        if (root->lc == NULL)
            root->lc=new2;
        else
            insert(root->lc,new2);
    }
    if (new2->data > root->data)
    { 
        if (root->rc == NULL)
            root->rc=new2;
        else
            insert(root->rc,new2);
    }
} 
void preorder(struct bst *temp)
{
     if (temp!=NULL)
     {
         printf("%d  ",temp->data); 
         preorder(temp->lc);
         preorder(temp->rc);
     }
} 
void btreetraverse(struct bst *root)
{
    printf("\n Binary search tree in preorder : \t");
    preorder(root);                
    printf("\n");
}
int main()
{
     int op=1,i;
     init();
     printf("\n\n  Binary search tree Operations \n");
     while (op>=1 && op <=3)
     {
           printf("\n 1 : Create a binary search tree ");
           printf("\n 2 : Traverse a binary search tree ");
           printf("\n 3 : Insert Node in a binary search tree ");
           printf("\n Enter the desired option :  ");
           scanf("%d",&op);
           switch (op)
           {
                case 1: if (root!=NULL)
                           printf("\n Binary search tree already exist.");
                        else
                        {
                            printf("\n Enter the number of nodes : ");
                            scanf("%d",&n);
                            if (n<0)
                            {
                                printf("\n Invalid no of nodes...");
                                return 0;
                            }
                            else
                            {
                                for (i=1;i<=n;i++)
                                {
                                    new2=create();
                                    printf("\n Enter the data for node %d :",i); 
                                    scanf("%d",&new2->data);
                                    if (root==NULL)
                                       root=new2;
                                    else
                                       insert(root,new2);
                                }
                            }
                        }
                        break;    
                case 2: if (root==NULL)
                            printf("\n Binary search tree is empty.");
                        else
                            btreetraverse(root);
                        break;
                case 3: new2=create();
                    	printf("\n Enter the data for node  :"); 
                        scanf("%d",&new2->data);
                        if (root==NULL)
                            root=new2;
                        else
                            insert(root,new2);
                        break;
                default:printf("\n Exit..");
           }
            if (op!=2)
               btreetraverse(root);
      }
}
