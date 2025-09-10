#include<stdio.h>
#include<conio.h>

     struct queue
     {

         int data;
         struct queue *link;

     };
     typedef struct queue node;
     node *front,*rear,*newnode,*curr,*temp;
     int x,ch;
     void enqueue ();
     void dequeue ();

          void enqueue ()
          {

            printf("\n enter elements into queue :");
            scanf("%d",&x);
            if(rear==NULL)
                rear = front = newnode;

                 else
                 {

                     rear->link=newnode;
                     rear=newnode;
                     rear->link=front;

                     temp=front;
                 }

                 printf("\n after insertion :");
                 curr=rear;
                 while(temp!=curr)

                 {
                    printf("%d-->",temp->data);
                     temp = temp->link;


                 }
                 printf("%d-->",temp->data);


          }


          void dequeue()
          {

              if(rear==NULL)

              printf("\n the queue is empty");
              else
              {

                  temp=front;
                  front=front->link;
                  free(temp);

              }
              printf("\n the queue after deletion :");
              curr=rear;
              while(temp!=curr)
              {

                  printf("%d-->",temp->data);
                  temp =temp->link;


              }

              printf("%d-->",temp->data);

          }

            int main()
            {

                do
                {

                    printf("1.insertion \n 2.deletion\n 3.exit");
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
