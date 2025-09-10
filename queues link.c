#include<stdio.h>
#include<conio.h>

     struct queue
     {

           int data;
           struct queue *link;

     };

      typedef struct queue node;
      node *newnode,*rear,*front,*temp,*curr;

       int x,ch;
        void enqueue (void);
        void dequeue (   );

          void enqueue (void)

            {

                printf("\n enter the values into :");
                scanf("%d",&x);
                newnode=(node*)malloc(sizeof(node));
                newnode->data=x;
                newnode->link=NULL;
                if(rear==NULL)
                    rear = front = newnode;
                else
                {
                    rear->link=newnode;
                    rear = newnode;

                }


            printf("\n after creation  :");
            temp=front;
            while(temp!=NULL)
            {

                printf("%d-->",temp->data);
                temp = temp->link;

            }
            printf("NULL");
            if(rear == NULL)
                printf("\n the queue is empty");

          }



            void dequeue()
            {

                if(rear == NULL)
                    printf("\n the queue is empty");
                else
                {

                    temp=front;
                    front=front->link;
                    free(temp);

                }
                printf("\n the deleted element is :%d",temp->data);
                printf("\n the deleted element after deletion:");

                curr=front;
                while(curr!=NULL)
                {

                    printf("%d-->",curr->data);
                    curr = curr->link;

                }
                printf("NULL");


            }


            int main()
            {

                printf("\n HELLO MAN! WHATSAPP.....");

                do
                {

                    printf("\n 1.insertion \n 2.deletion \n 3.exit");
                    printf("\n enter your choice:");
                    scanf("%d",&ch);
                    switch(ch)
                    {

                        case 1:enqueue();
                        break;
                        case 2:dequeue();
                        break;
                        case 3:exit(0);
                        default:printf("\n invalid operator");

                    }
                }while(ch!=3);

            }
