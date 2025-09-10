#include<stdio.h>
#include<conio.h>

    struct sll
    {

           int data;
           struct sll *link;

    };
     typedef struct sll node;
     node *newnode,*root,*curr,*temp;
     int x,ch,count=0,i;
     void create ();
     void search ();

        void create()
        {

            printf("\n enter elements to create:");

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

            int ele,flag=0,count=0;
            printf("\n enter the element to find:");
            scanf("%d",&ele);
            temp=root;
            while(temp!=NULL)
            {

                if(ele==temp->data)
                {

                    flag=1;
                    break;

                }
                count =count+1;
                temp=temp->link;


            }
            if(flag==1)

                printf("\n the element found");
                else
                    printf("\n element not found ");

                     printf("\n the element found at the position:%d",count);


        }
          int main()
          {


              printf("\n hello what's app man");
              printf("\n may  i help you.......");
              do
              {

                  printf("\n 1.create\n 2.search\n 3.exit");
                  printf("\n enter your choice");
                  scanf("%d",&ch);

                  switch(ch)
                  {

                      case 1:create();
                      break;
                      case 2:search();
                      break;
                      case 3:exit(0);
                      default:printf("\n invalid operator");

                  }
            }while(ch!=3);

          }
