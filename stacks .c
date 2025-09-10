#include<stdio.h>
#include<conio.h>

  void push();
  void pop();
  void display();

    int stack[10],i,n,top,ch,x;

      void push()
      {

            if(top==n)
                printf("\n the size of stack is full");
            else
            {

                printf("\n enter elements into stack:");
                scanf("%d",&x);
                stack[top]=x;
                top++;

                printf("\n stack  after insertion:%d",x);

                for(i=top;i>=1;i--)
                {

                    printf("%d\n",stack[i]);
                }

            }
            if(top==n)
                printf("\n stack is full condition");

        }

      void  pop ()
      {

          if(top==-1)
            printf("\n the stack  under flow condition");
          else
          {

              top--;
              x=stack[top];
              printf("\n the deleted element from  stack is :%d",x);
              printf("after deletion:");
              for(i=top;i>=1;i--)
              {


                  printf("%d\n",stack[i]);
              }

         }



            if(top==-1)
                printf("\n the stack  is empty");
      }



        void display()
        {

               if(top==-1)
                printf("\n the stack  is empty");
                else
                {

                    for(i==top;i>=1;i--)
                    {

                        printf("%d\n",stack[i]);

                    }
                }


        }

           int main()

           {


                printf("\n enter size of stack:");
                     scanf("%d",&n);

               do
               {

                   printf("\n 1. insertion \n 2. deletion \n 3.display \n 4.exit");
                   printf("\n enter your choice :");
                   scanf("%d",&ch);
                   switch(ch)
                   {

                       case 1:push();
                       break;
                       case 2:pop();
                       break;
                       case 3:display();
                       break;
                       case 4:exit(0);
                       default:printf("\n invalid operator");

                       }
                   }while(ch!=4);

               }

