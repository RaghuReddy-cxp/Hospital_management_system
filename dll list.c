#include<stdio.h>
#include<conio.h>

    struct dll
    {

        int data;
        struct dll *rlink;
        struct dll *llink;

    };
    typedef struct dll node;
    node *newnode,*root,*curr,*temp;
    int x,ch;
    void create();
    void inser_beg();
    void inser_end();
    void  inser_pos();

    void create()
    {

        printf("\n enter elements to create:");
        scanf("%d",&x);
        while(x!=99)
        {

            newnode=(node*)malloc(sizeof(node));
            newnode->data=x;
            newnode->rlink=NULL;
            newnode->llink=NULL;
            if(root==NULL)
                root= curr =newnode;
            else

            {
                curr->rlink=newnode;
                newnode->llink=curr;
                curr=newnode;

            }
            scanf("%d",&x);

        }
        printf("\n after insertion  of  dll:");
        curr=root;
        while(curr!=NULL)
        {

            printf("%d<-->",curr->data);
            curr = curr->rlink;

        }
        printf("NULL");

    }

       void inser_beg()
       {

           printf("\n enter element to insert :");
           scanf("%d",&x);

               newnode=(node*)malloc(sizeof(node));
               newnode->data=x;
               newnode->llink=NULL;
               newnode->rlink=NULL;
               if(root==NULL)
                root = curr = newnode;
                else
                {
                    newnode->rlink=root;
                    root->llink=newnode;

                    root=newnode;

                }
                scanf("%d",&x);

           printf("\n after insertion :");
           curr=root;
           while(curr!=NULL)
           {

               printf("%d<-->",curr->data);
               curr = curr->rlink;

           }
           printf("\n NULL");
       }

       void inser_end()
       {

           printf("\n enter elemen6t into :");
           scanf("%d",&x);
           while(x!=99)
           {

               newnode=(node*)malloc(sizeof(node));
               newnode->data=x;
               newnode->llink=NULL;
               newnode->rlink=NULL;
               if(root==NULL)
                root = curr =newnode;
               else
               {

                   temp=root;
                   while(temp->rlink!=NULL)
                   {

                       temp=temp->rlink;

                   }

                   temp->rlink=newnode;
                   newnode->llink=temp;
                   temp=newnode;

               }
               scanf("%d",&x);

           }

            printf("\n the after insertion:");
            temp=root;
            while(temp!=NULL)
            {
                printf("%d<-->",temp->data);
                temp = temp->rlink;

            }
            printf("NULL");

       }


       void inser_pos()
       {

           int pos,i;
           printf("\n enter position of element:");
           scanf("%d",&pos);

               temp=root;
                  for(i=0;i<pos-1;i++)
                  {

                      temp=temp->rlink;

                  }
                 printf("\n enter element to insert:");
                 scanf("%d",&x);
                 newnode=(node*)malloc(sizeof(node));
                 newnode->data=x;
                 newnode->rlink=NULL;
                 newnode->llink=NULL;
                 newnode->rlink=temp->rlink;
                 temp->rlink=newnode;

                 newnode->llink=temp;
                 temp->llink=newnode;

            printf("\n enter after insertion:");
            temp=root;
            while(temp!=NULL)
            {

                printf("%d<-->",temp->data);
                temp=temp->rlink;

            }
            printf(" NULL");

       }


         int main()
         {
             do
             {

                 printf("\n 1.create\n  2.inser\n  3.inser end \n 4.pos /n 5.exit");
                 printf("\n enter your choicce:");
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
                     default:printf("\n invalid operator");

                 }

             }while(ch!=5);

         }
