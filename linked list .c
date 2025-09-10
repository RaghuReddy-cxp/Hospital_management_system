#include<stdio.h>
#include<conio.h>

   struct sll
   {
     int data;
     struct sll * link;

   };
   typedef struct sll node;
   node *newnode,*curr,*root,*temp;
   int x,i,pos;

     int main()
     {
         printf("\n enter the values :");
         scanf("%d",&x);
         while(x!=99)
         {

             newnode=(node*)malloc(sizeof(node));
             newnode->data=x;
             newnode->link=NULL;
             if(root==NULL)
                root = curr = newnode;
               else
               {

                   curr->link=newnode;
                   curr = newnode;

               }
               scanf("%d",&x);

         }
         printf("\n the  list after creation :");
         curr = root;
         while(curr!=NULL)
         {

             printf("%d-->",curr->data);
             curr = curr->link;

         }
          printf("NULL");

          printf("\n enter value to insert:");
          scanf("%d",&x);
          newnode=(node*)malloc(sizeof(node));
          newnode->data=x;
          newnode->link=NULL;
          if(root==NULL)
            root = curr = newnode;
          else
          {
              newnode->link=root;
              root = newnode;


          }
          printf("\n after insertion:");
          curr=root;
          while(curr!=NULL)
          {

              printf("%d-->",curr->data);
              curr = curr->link;

          }
          printf("NULL");


          printf("\n enter element at disired position:");
          scanf("%d",&pos);
            printf("\n enter the elemenT:");
                scanf("%d",&x);
           newnode=(node*)malloc(sizeof(node));
          newnode->data=x;
          newnode->link=NULL;

          if(root==NULL)
            root = curr = newnode;
            else
            {
              temp=root;
              for(i=0;i<pos-1;i++)
              {

                  temp = temp->link;

              }

               newnode->link=temp->link;
               temp->link=newnode;
               free(temp);

            }



              curr = root;
         while(curr!=NULL)
         {

             printf("%d-->",curr->data);
             curr = curr->link;

         }
          printf("NULL");


     }
