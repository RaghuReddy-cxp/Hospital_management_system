#include<stdio.h>
#include<conio.h>
#define N 10


  int q[N],i,n,f=-1,r=-1,ch,x;
  void enqueue ();
  void dequeue ();
  void display ();


    void enqueue ()
    {

        if(r==n)
            printf("\n queue is full");
        else
        {

            printf("\n enter elements into queue:");
            scanf("%d",&x);
            q[r]=x;
            r++;
            printf("\n after insertion:");
            for(i=f+1;i<=r;i++)
            {

                printf("%d",q[i]);

            }
        }

           if(r==n)
            printf("\n the queue is full");

    }

       void dequeue ()
       {

           if(f==r)
           printf("\n the queue is empty ");
           else
           {

               f++;
            x=q[f];
            printf("\n the deleted element is :%d",x);
            printf("\n after deletion :");
            for(i=f+1;i<=r;i++)
            {

                printf("%d",q[i]);

            }

           }

           if(f==r)
            printf("\n queue is empty ");


       }

        void display ()
        {

            i=f;
            if(f==0)
                printf("\n the queue is empty");
            else
            {

                while(i!=r)
                {

                    printf("%d",q[i]);

                }
            }
        }

          int main()
          {
              printf("\n enter the size of queue");
              scanf("%d",&n);
              do
              {

                  printf("\n 1.insert \n 2.delete \n 3.display \n 4.exit\n");
                  printf("\n enter your choice");
                  scanf("%d",&ch);
                  switch(ch)
                  {

                      case 1:enqueue();
                      break;
                      case 2:dequeue();
                      break;
                      case 3:display();
                      break;
                      case 4:exit(0);
                      default:printf("\n invalid operator");

                  }
              }while(ch!=4);

          }
