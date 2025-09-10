#include<stdio.h>
#include<conio.h>


     struct sll
     {

         int data;
         struct sll *link;

     };
     typedef struct sll node;
     node *newnode,*curr,*root,*temp,*max,*min;
     int x,ch;
     void create ();
     void search();

     void create()
     {

          printf("\n enter elements to create :");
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
          printf("\n the sll after insertion :");
          curr = root;
          while(curr!=NULL)
          {
              printf("%d-->",curr->data);
              curr = curr->link;

          }
          printf("NULL");


     }


        void search()
        {

            max=root;
            min=root;
            temp=root;
            while(temp!=NULL)

            {
                if(min>temp->data)
                   {
                       min=temp->data;
                       temp=temp->link;

                   }
                   else
                   {

                      max=temp->data;
                      temp=temp->link;
                   }


            }
            printf("\n the max value is :%d",max);
            printf("\n the min value is :%d",min);

        }
        int main()
        {

            do
            {

                printf("\n 1.create \n 2.search \n 3.exit");
                printf("\n enter your choice :");
                scanf("%d",&ch);
                switch(ch)
                {

                    case 1:create();
                    break;
                    case 2:search();
                    break;
                    case 3:exit(0);
                    default:printf("\n invalid operator ");

                }
            }while(ch!=3);

        }
