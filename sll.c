#include<stdio.h>
#include<conio.h>


      struct node
      {

          int data;
          struct node*link;
          struct node*llink,*rlink;
       };

         typedef struct node *root,*newnode,*curr,*prev,*temp;
       int x;
       int main()
       {
           printf("\n enter the values of node:");
           scanf("%d",&x);
           while(x!=999)
           {

           newnode=(node*)malloc(sizeof(node));
               newnode->data=x;
               newnode->link=NULL;
               if(root == NULL)
                root= curr= newnode;
               else
               {

                   curr->link=newnode;
                   curr=newnode;

               }
               scanf("%d",&x);

           }

             printf("\n after insertion :");
            curr=root;
             while(curr!=NULL)
             {

                 printf("%d-->",curr->data);
                 curr=curr->link;

             }

             printf(" NULL");

             printf("\n the  middle element in the linked list  :");

             temp=root;
             prev=root;
             while(temp->link!=NULL)
             {

                 temp=temp->link->link;
                 prev=prev->link;

             }

             printf("%d",prev->data);

       }
