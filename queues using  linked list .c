#include<stdio.h>
#include<conio.h>

    struct queue
    {

        int data;
         struct queue *link;

    };
    typedef struct queue node;
    node *newnode,*front,*rear,*curr,*temp;
    void enqueue ();
    void dequeue ();
    int x,ch;
     void enqueue()
     {

         printf("\n enter elements into queue :");

         scanf("%d",&x);
         newnode=(node*)malloc(sizeof(node));
         newnode->data=x;
         newnode->link=NULL;
         if(rear==NULL)
            rear=front=newnode;
          else
          {

             newnode->link=rear;
             rear = newnode;

          }
          printf("\n after insertion the queue  will  be :");
          curr=rear;
          while(curr!=NULL)
          {

              printf("%d-->",curr->data);
              curr = curr->link;

          }
          printf("NULL");

     }

        void dequeue()
        {

          if(rear==NULL)
                printf("\n the queue is empty");
             else
             {

                 temp=front;
                  front = front->link;
                  free(temp);

             }

             printf("\n the queue after deletion:%d",temp->data);
             curr=front                                     ;
             while(temp!=NULL)
             {

                 printf("%d-->",curr->data);
                 curr = curr->link;

             }

             printf("\n NULL");

        }



            int main()
            {

                 printf("\n queues using  linked list");
                 do
                 {

                     printf("\n 1.insert \n 2.delete \n 3. exit");
                     printf("\n enter your choice:");
                     scanf("%d",&ch);
                     switch(ch)
                     {

                     case 1:enqueue();
                     break;
                     case 2:dequeue();
                     break;
                     case 3:exit(0);
                     default:printf("\n invalid operator ");;

                     }
                 }while(ch!=3);

            }
