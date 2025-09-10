#include<stdio.h>
#include<conio.h>

   struct dll
   {

       int data;
       struct dll *llink;
       struct dll *rlink;

   };
   typedef struct dll node;
   node *newnode,*root,*curr,*temp,*prev;
   int x,ch,i,pos;
   void create ();
   void dele_beg();
   void dele_end();
   void dele_pos();

     void create()
     {

         printf("\n enter elements :");
         scanf("%d",&x);
         while(x!=99)
         {

             newnode=(node*)malloc(sizeof(node));
             newnode->data=x;
             newnode->llink=NULL;
             newnode->rlink=NULL;
             if(root==NULL)
                root  = curr = newnode;
             else
             {

                   curr->rlink=newnode;
                   newnode->llink=curr;
                   curr = newnode;

             }
             scanf("%d",&x);
         }
         printf("\n the dll after insertion");
         curr = root;
         while(curr!=NULL)
         {
               printf("%d-->",curr->data);
               curr = curr->rlink;


         }

          printf("NULL");

     }


        void  dele_beg()
        {
            printf("enter element to :");
            scanf("%d",&x);
            if(root==NULL)
                root = curr = newnode;
             else
             {

                 temp=root;
                 root = root->rlink;
                 free(temp);

             }
             printf("\n after deletion:");
             curr = root;
             while(curr!=NULL)
             {

                 printf("%d-->",curr->data);
                 curr = curr->rlink;

             }

             printf("NULL");
        }
        void dele_end()
        {


            if(root==NULL)
                root = curr= newnode;
               else
               {

                   temp=root;
                   prev=root;
                   while(temp->rlink!=NULL)
                   {
                       prev=temp;

                       temp=temp->rlink;

                   }

                          prev->rlink=NULL;
                          free(temp);


               }
               printf("\n after insertion:");
               curr = root;
               while(curr!=NULL)
               {

                   printf("%d-->",curr->data);
                   curr = curr->rlink;

               }
               printf("NULL");


         }

          void dele_pos()
          {


             printf("\n enter position:");
             scanf("%d",&pos);



             if(root==NULL)
                root = curr =newnode;
               else
               {
                     temp=root;



                  for(i=0;i<pos-1;i++)
                  {

                      temp = temp->rlink;

                  }

                   prev->rlink=temp->rlink->llink;
                   newnode->llink=prev;
                   free(temp);

               }
               printf("\n after deletion:");
               curr = root;
               while(curr!=NULL)
               {

                   printf("%d-->",curr->data);
                   curr = curr->rlink;

               }
               printf("NULL");
          }

                int main()
                {

                    do
                    {

                        printf("\n 1.create \n 2.delete beg \n 3.delete at end \n 4.delete at  desired pos \n 5.exit");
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
                            default:printf("\n\n invalid operator");

                        }
                    }while(ch!=5);

                }



