#include<stdio.h>
#include<conio.h>

   struct sll
   {

       int data;
       struct sll * link;

   };
   typedef struct sll node;
   node *newnode,*root,*curr,*t1,*t2;
   int x,ch;
   void create();
   void sort ();

     void create()
     {

         printf("\n enter elements:");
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
         printf("\n the sll after insertion:");
         curr  =root;
         while(curr!=NULL)
         {

             printf("%d-->",curr->data);
             curr = curr->link;

         }
         printf("NULL");

     }


      void sort()
      {

           int t;

           for(t1=root;t1!=NULL;t1=t1->link)
           {

               for(t2=root;t2!=NULL;t2=t2->link)
               {

                   if(t2->data > t2->link->data)

                   {

                       t=t2->data;
                       t2->data=t2->link->data;
                       t2->link->data=t;

                   }
               }
           }
           curr = t1;
           while(curr!=NULL)
           {

               printf("%d-->",curr->data);
               curr = curr->link;

           }
           printf("NULL");

      }

        int main()
        {

            printf("\n hello man");
            do
            {

                printf("\n 1.create \n 2.sort \n 3.exit");
                printf("\n enter your choice:");
                scanf("%d",&ch);
                switch(ch)
                {

                    case 1:create();
                    break;
                    case 2:sort();
                    break;
                    case 3:exit(0);
                    break;
                    default:printf("\n invalid operator");

                }
            }while(ch!=3);

        }
