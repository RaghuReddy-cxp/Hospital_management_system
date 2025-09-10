#include<stdio.h>
#include<conio.h>


     int deque[10],i,n,ch,f=-1,r=-1,x;

     void insert_rear();
     void remove_front();
     void insert_front();
     void remove_rear();



      void insert_rear()
      {

          if(r==n)
            printf("\n the queue is overfloow condiotion");

          else
          {
              printf("\n enter element to insert:");
              scanf("%d",&x);
              deque[r++]=x;
              printf("\n the inserted element is :%d",deque[r]);
              printf("\n the queue is after insertion:");
              for(i=f+1;i>=1;i++)
              {

                  printf("%d\t",deque[i]);

              }
              if(r==n)
              printf("\n the the queue is full...");


          }
      }

      void remove_front()
      {

          if(r==f)
           printf("\n the queue is under flow condition ");
           else if(f==-1)
           printf("\n the queue is underflow condition ");
           else
           {

               f++;
               printf("\n the deleted element is :%d",deque[f]);
               printf("\n the queue after deletion :");
               for(i=f+1;i>=1;i++)
               {

                   printf("%d\t",deque[i]);

               }

           }
      }

      void insert_front()
      {

          if(f==0)
            printf("\n the queue is full");
          else if(f==-1)
          {

              printf("\n enter element :");
              scanf("%d",&x);
              f++;
              r++;
              deque[f]=x;

          }
          else
          {
              printf("\n enter element :");
              scanf("%d",&x);
              f--;
              deque[f]=x;

          }
          printf("\n the inserted elements after insertion :");
          for(i=f+1;i>=1;i++)
          {

              printf("%d",deque[i]);

          }
      }

      void remove_rear()
      {

          if(r==-1)
            printf("\n the queue is empty");
          else if(r==f)
          {

              printf("\n the deleted element is :%d",deque[r]);
              r=-1;
              f=-1;
         }
          else
          {

              printf("\n the deleted element is :%d",deque[r]);
              r--;

          }

      }

      int main()
      {

          printf("\n deque operation ");
          do
          {

              printf("\n 1.insert rear \n 2.delete front \n 3.insert front \n 4. delete \n rear \n 5.exit");
              printf("\n enter your choice :");
              scanf("%d",&ch);
              switch(ch)
              {

                  case 1:insert_rear();
                  break;
                  case 2:remove_front();
                  break;
                  case 3:insert_front();
                  break;
                  case 4:remove_rear();
                  break;
                  case 5:exit(0);
                  default:printf("\n invalid operator");

              }
          }while(ch!=5);

      }
