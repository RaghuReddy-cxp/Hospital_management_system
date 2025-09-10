#include<stdio.h>
#include<conio.h>

     struct dll
     {

         int data;
         struct dll *llink;
         struct dll *rlink;

     };
     typedef struct dll node;
     node *newnode,*root,*curr;
     int x;
     int main()
     {

         printf("\n enter the values of node:");
         scanf("%d",&x);
         while(x!=999)
         {

              newnode=(node*)malloc(sizeof(node));
             newnode->data=x;
             newnode->llink=NULL;
             newnode->rlink=NULL;
             if(root==NULL)
                root= curr= newnode;
               else
               {

                   curr->rlink=newnode;
                   newnode->llink=curr;
                   curr=newnode;

               }
               scanf("%d",&x);

         }
         printf("\n After  insertion :");
         curr=root;
         while(curr!=NULL)
         {

              printf("%d-->",curr->data);
              curr=curr->rlink;

         }
         printf("NULL");

     }
