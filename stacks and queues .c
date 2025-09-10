#include<stdio.h>
#include<conio.h>

    void stack (void);
    void push (void);
    void pop ( );
    void peek (void);
    void queue (void);
    void enqueue (void);
    void dequeue (void);

      int ch;
       void stack()
       {

           int stack[10],i,top=-1,n,x;
           int main()
           {

           printf("\n enter the stack size:");
           scanf("%d",&n);

           do
           {
               printf("\n 1.push \n 2. pop \n 3.peek \n 4.exit");
               printf("\n enter  your choice:");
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



           void push (void)
           {

               if(top==n)
                printf("\n the stack is full");
               else
               {

                   printf("\n enter element to insert:");
                   scanf("d",&x);
                   stack[top]=x;
                   top++;
                   printf("\n the stack after insertion:");
                   for(i=top;i>=1;i--)
                   {
                       printf("%d",stack[i]);

                   }
                   if(top==n)
                    printf("\n the stack is under over flow condition");

               }
           }


           void pop()
           {

               if(top==-1)
                printf("\n the stack is empty");
               else
               {

                   top--;
                   x=stack[top];
                   printf("\n the deleted element in stack is :%d",x);
                   printf("\n  the stack after deletion:");
                   for(i=top;i>=1;i--)
                   {
                       printf("%d",&stack[i]);

                   }
               }
               if(top==-1)
                printf("\n stack is under flow condition:");

           }
       }

           void queue(void)
           {
               int q[10],i,f=-1,r=-1,n,x;

               int main()
               {
                   printf("\n enter the size of queue :");
                   scanf("%d",&n);
                   do
                   {

                       printf("\n 1.insert \n 2.delete \n 3.exit");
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



               void enqueue(void)
               {

                   if(r==n)
                    printf("\n the queue is full");
                   else
                   {

                       printf("\n enter values into queue :");
                       scanf("%d",&x);
                       q[r++]=x;
                       printf("\n after insertion:");
                       for(i=f+1;i<=r;i++)
                       {
                           printf("%d",q[i]);
                       }
                   }

               }
               void dequeue()
               {

                   if(r==f)
                   printf("\n the queue is empty:");
                   else
                   {

                       f++;
                      x=q[f];
                      printf("\n the deleted element is :%d",x);
                      printf("\n after deletion:");
                      for(i=f+1;i<=r;i++)
                      {
                          printf("%d",q[i]);
                      }
                   }
               }
           }



           int main()
           {
               printf("\n dual operations :");
               do
               {
                   printf("\n 1.stack \n 2.queues \n 3.exit");
                   printf("\n enter your choice:");
                   scanf("%d",&ch);
                   switch(ch)
                   {

                       case 1:stack();
                       break;
                       case 2:queue();
                       break;
                       case 3:exit(0);

                   }
               }while(ch!=3);
           }
