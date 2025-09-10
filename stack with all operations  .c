#include<stdio.h>
#include<conio.h>

    int stack[10],i,n,ch,x,top=-1;

    void push (void);
    void pop ();
    void peek ();


        void push (void)
        {
              if(top==n)
                printf("\n the stack is full");
                else
                {
                    printf("\n enter elements into stack:");
                    scanf("%d",&x);
                    stack[top++]=x;

                    printf("\n the stack after insertion:");
                    for(i=top;i>=1;i--)
                    {

                        printf("%d",&stack[i]);


                    }
                }

                if(top==n)
                    printf("\n the stack is full");

        }

          void pop ()
          {

              if(top==-1)
                printf("\n the is empty");
              else
              {

                 top--;
                 printf("\n the deleted element is :%d",x);
                 x=stack[top];
                 printf("\n the stack after deletion:");
                 for(i=top;i>=1;i--)
                 {
                     printf("%d",&stack[i]);

                 }
              }

          }

            void peek ()
            {

                if(top==-1)
                    printf("\n the stack is empty");
                else
                {

                    return  stack[top];

                }
            }

            int main()
            {
                printf("\n enter the size of stack :");
                scanf("%d",&n);
                do
                {
                    printf("\n 1.insert \n 2.delete \n 3.peek \n 4.exit");
                      printf("\n enter your choice:");
                      scanf("%d",&ch);
                      switch(ch)
                      {

                          case 1:push();
                          break;
                          case 2:pop();
                          break;
                          case 3:peek();
                          break;
                          case 4:exit(0);
                          default:printf("\n invalid operator");



                      }
                }while(ch!=4);

            }
