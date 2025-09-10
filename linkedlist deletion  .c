#include<stdio.h>
#include<conio.h>

  struct sll
  {

      int data;
      struct sll *link;

  };
  typedef struct sll node;
   node *newnode,*curr,*root,*temp,*prev;

   int x,pos,i,ch;
   void create ();
   void dele_beg();
   void dele_end();
   void dele_pos();

     void create ()
     {

         printf("\n enter elements to create:");
         scanf("%d",&x);
         while(x!=99)
         {

             newnode=(node*)malloc(sizeof(node));
             newnode->data=x;
             newnode->link=NULL;
             if(root == NULL)
                root  =curr  = newnode;
             else
             {

                 curr->link=newnode;
                 curr = newnode;

             }
            scanf("%d",&x);
         }
              printf("\n after deletion :");
              curr  =root;
              while(curr!= NULL)
              {

                  printf("%d-->",curr->data);
                  curr = curr->link;

              }
              printf("NULL");


     }
     void dele_beg()
     {

         printf("\n enter element to delete:");
         scanf("%d",&x);
         if(root==NULL)
            printf("\n the list is empty");
         else
         {

             temp = root;
             root = root->link;
             free(temp);


         }
         printf("\n after deletion :");
         curr = root;
         while(curr!=NULL)
         {

             printf("%d-->",curr->data);
             curr  = curr->link;

         }
         printf("NULL");

     }

     void  dele_end()
     {

         printf("\\n enter element to delete ");
         scanf("%d",&x);
         temp=root;
         prev=root;
         while(temp->link!=NULL)
         {
              prev=temp;

             temp=temp->link;

         }
          free(temp);
          prev->link=NULL;





         printf("\n after deletion :");
         curr = root;
         while(curr!=NULL)
         {

             printf("%d-->",curr->data);
             curr = curr->link;

         }
         printf("NULL");

     }


      void dele_pos()
      {

        printf("\n enter position:");
        scanf("%d",&pos);

        prev=root;
        temp=root->link;
        for(i=0;i<pos-1;i++)
        {
           prev=prev->link;
           temp=temp->link;


        }
        prev->link=temp->link;
        free(temp);


         printf("\n after deletion:");
         curr = root;

         while(curr!=NULL)
         {

             printf("%d-->",curr->data);
             curr = curr->link;

         }

         printf("NULL");


      }


        int main()
        {

            printf("\n hello  boss welcome to code blocks");
            do
            {

                printf("\n 1.create\n  2.deletion beg \n 3.dele at end \n 4.delete at pos \n 5.exit");
                printf("\n enter your choice");
                scanf("%d",&ch);
                switch(ch)
                {

                    case 1:create();
                    break;
                    case 2:dele_beg();
                    break;
                    case 3:dele_end();
                    break;
                    case 4:dele_pos();
                    break;
                    case 5:exit(0);
                    default:printf("\n invalid operator");

                }
            }while(ch!=5);

        }


