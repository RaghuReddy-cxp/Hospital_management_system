#include<stdio.h>
#include<conio.h>

  void   create ();
  void   inser_beg();
  void   inser_end();
  void   inser_pos();

    struct node
    {

        int data;
        struct  node *link;

    };
    typedef struct node node;
    node *newnode,*root,*curr,*temp;
    int x,i,ch;

     void create ()
     {

         printf("\n enter element to create :");
         scanf("%d",&x);

         while(x!=99)
         {


         newnode=(node*)malloc(sizeof(node));
         newnode->data=x;
         newnode->link=NULL;
         if(root==NULL)
            root= curr= newnode;
         else
         {

             curr->link=newnode;
             curr=newnode;

         }
         scanf("%d",&x);
         }
         printf("\n after creation :");
         curr=root;
         while(curr!=NULL)
         {

             printf("%d-->",curr->data);
             curr=curr->link;

         }
         printf("NULL");
     }

       void inser_beg()
       {
             printf("\n enter element to insert:");
             scanf(" %d",&x);

          while(x!=99)
          {


           newnode=(node*)malloc(sizeof(node));
           newnode->data=x;
           newnode->link=NULL;
           if(root==NULL)
            root= curr= newnode;

            else
            {

                newnode->link=root;
                root=newnode;


            }
            scanf("%d",&x);
          }
          printf("\n after insertion :");
          curr=root;
          while(curr!=NULL)
          {

              printf("%d-->",curr->data);
              curr= curr->link;

          }
          printf("NULL");


       }

       void inser_end()
       {

           printf("\n enter element to  insert:");
           scanf("%d",&x);

           while(x!=99)
           {

               newnode=(node*)malloc(sizeof(node));
               newnode->data=x;
               newnode->link=NULL;
               if(root==NULL)
                root= curr =newnode;
               else
               {

                  temp=root;


                    while(temp->link!=NULL)
                    {

                        temp=temp->link;
                    }

                     temp->link=newnode;
                      temp=newnode;


               }
               scanf("%d",&x);

           }
           printf("\n after insertion :");

           temp=root;
           while(temp!=NULL)
           {

               printf("%d-->",temp->data);
               temp=temp->link;

           }
           printf("NULL");

       }

       void inser_pos()
       {

           int pos,i;
           printf("\n enter position to insert:");
           scanf("%d",&pos);
           temp=root;
           for(i=0;i<pos-1;i++)
           {

               temp=temp->link;

           }
               printf("\n enter element to insert:");
               scanf(" %d",&x);

               newnode=(node*)malloc(sizeof(node));
               newnode->data=x;
               newnode->link=NULL;
               newnode->link=temp->link;
               temp->link=newnode;



               printf("\n after insertion :");
               temp=root;
                while(temp!=NULL)
                {

                    printf("%d-->",temp->data);
                    temp=temp->link;

                }

                printf("NULL");

       }


          int main()
          {
              do
              {

                  printf("\n 1.create\n  2.insert beg\n 3.insert end \n 4.insert at desi\n 5.exit");
                  printf("\n enter your choice");
                  scanf("%d",&ch);
                  switch(ch)
                  {

                      case 1:create();
                      break;
                      case 2:inser_beg();
                      break;
                      case 3:inser_end();
                      break;
                      case 4:inser_pos();
                      break;
                      case 5:exit(0);
                      default:printf("\n\n invalid operator");

                  }
              }while(ch!=5);


          }
