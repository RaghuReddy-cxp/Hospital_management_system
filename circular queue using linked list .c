#include<stdio.h>
#include<conio.h>

  struct queue
  {

      int data;
      struct queue *link;

  };
  typedef struct queue node;
  node *newnode,*front,*rear,*temp;
  int n,ch;
  void enqueue ();
  void dequeue ();
  void peek  ();


    void peek()
    {

        if(rear==NULL)
            printf("\n the queue is empty");
           else
           {

               printf("%d->",temp->data);
           }
    }


     void enqueue()
     {

         printf("\n enter elements into queue:");
         scanf("%d",&n);
         newnode=(node*)malloc(sizeof(node));
         newnode->data=n;
         newnode->link=NULL;
         if(rear==NULL)
         {


            front = rear = newnode;
            rear->link=front;
         }

         else
            {

                rear->link=newnode;
                rear=newnode;
                rear->link=front;
            }
            printf("\n after insertion :");
            temp=front;
            while(temp->link!=front)
            {

                printf("%d-->",temp->data);
                temp=temp->link;

            }
            printf("%d-->",temp->data);



     }



        void dequeue()
        {
            temp=front;
            if(rear==NULL)
                printf("\n the queue is empty ");
            else if(rear==front)
            {


                rear = front=NULL;
                free(temp);
            }
            else
            {

                front = front->link;
                free(temp);
                rear->link=front;

            }

            printf("\n the queue after deletion :");
            temp=front;
            while(temp->link!=front)
            {

                printf("%d-->",temp->data);
                temp = temp->link;

            }
            printf("%d-->",temp->data);

        }


            int main()
            {

                printf("\n queues using linked list");
                do
                {

                    printf("\n 1.insert\n 2.delete\n 3.exit");
                    printf("\n enter your choice :");
                    scanf("%d",&ch);
                    switch(ch)
                    {

                        case 1:enqueue();
                        break;
                        case 2:dequeue();
                        break;
                        case 3:peek();
                        break;
                        case 4:exit(0);
                        default:printf("\n invalid operator");

                    }
                }while(ch!=4);

            }


