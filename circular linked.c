#include<stdio.h>
#include<conio.h>

  struct queue
  {

      int data;
      struct queue *link;

  };
  typedef struct queue node;
  node *newnode,*rear,*front,*temp;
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
               {


                front= rear= newnode;
                rear->link=front;
               }
               else
               {

                   rear->link=newnode;
                   rear=newnode;
                   rear->link=front;

               }



          printf("\n afetr insertion :");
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

            else if(front==rear)
            {

                front=rear=NULL;
                free(temp);

            }
          else
          {
              front=front->link;
              free(temp);
              rear->link=front;

          }
          printf("\n the list after deletion:");
          temp=front;
          while(temp->link!=front)
          {

              printf("%d-->",temp->data);
              temp=temp->link;

          }
          printf("%d-->",temp->data);

      }
      int main()
      {

          printf("\n  queues using linked list");
          do
          {

              printf("\n 1.insertion\n  2.deletion\n 3.exit");
              printf("\n enter your choice:");
              scanf("%d",&ch);
              switch(ch)
              {

                  case 1:enqueue();
                  break;
                  case 2:dequeue();
                  break;
                  case 3:exit(0);
                  default:printf("invalid operator");

              }
          }while(ch!=3);
      }
