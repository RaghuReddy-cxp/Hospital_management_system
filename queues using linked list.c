#include<stdio.h>
#include<conio.h>


    struct queue      //create a node to store the data part and pointer part stores the adderess of another node.
    {

        int data;
        struct queue * link;

    };
    typedef struct queue node;
    node *newnode,*front,*rear,*curr,*temp;
    int x,ch;
    int enqueue();
    int dequeue();

     int enqueue()                     //defination of insert operation
    {
        printf("\n enter element:");
        scanf("%d",&x);
        newnode=(node*)malloc(sizeof(node));     // dynamic memory allocation using malloc library function.
        newnode->data=x;
        newnode->link=NULL;
        if(rear==NULL)
            front=rear=newnode;
        else
        {

            rear->link=newnode;
            rear=newnode;

        }
        printf("\n the after insertion:");
        curr=front;
        while(curr!=NULL)
        {

            printf("%d-->",curr->data);
            curr = curr->link;

        }
    }

            int  dequeue()               // dequeue defination for deleting a node from the list.
            {

                if(front==NULL)

                printf("\n the list is empty :");
                else
                {

                    temp=front;
                    front = front->link;
                    free(temp);

                }
                printf("\n the list after deletion:");
                curr = front;
                while(curr!=NULL)
                {

                    printf("%d-->",curr->data);
                    curr = curr->link;

                }
            }

            int main()   // defination of main function.
            {

                  printf("\n the queues using linked list:");
                  do

                  {

                      printf("\n1.insert element \n 2.delete element \n 3.exit");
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
