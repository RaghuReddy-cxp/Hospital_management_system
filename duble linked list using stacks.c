#include<stdio.h>
#include<conio.h>

    struct stack

    {

        int data;
        struct stack  *llink;
        struct stack   *rlink;

    };
    typedef struct stack  node;
    node *newnode,*top,*curr,*temp;
     stack[30],i,n;
       int x,ch,count =0;
       void push (void);
       void pop (   );

       void push (void)

       {
           if(count==n)


             printf("\n the stack is full");
             else
             {

                 printf("\n enter elements into stack :");
                 scanf("%d",&x);
                 count++;
                 newnode=(node*)malloc(sizeof(node));
                 newnode->data=x;
                 newnode->rlink=NULL;
                 newnode->llink=NULL;
                 if(top==NULL)
                    top = curr = newnode;
                   else
                   {

                      newnode->rlink=top;
                      top->llink=newnode;
                       top = newnode;

                   }

             }

               printf("\n the stack  after insertion:");
                curr=top;
                   for(i=count;i>=1;i--)
                   {

                       printf("%d-->",curr->data);
                       curr = curr->rlink;
                   }

                 printf("NULL");



       }



            void  pop()
            {

                if(count ==0)
                    printf("\n the  stack is empty");


                else
                {

                    temp=top;

                    top=temp->rlink;
                    temp->llink=NULL;
                    free(temp);
                }
                printf("\n after deletion:");
                printf("\n the deleted element is :%d",temp->data);
                curr = top;
                for(i=count;i>=1;i--)
                {

                    printf("%d-->",curr->data);
                    curr = curr->rlink;

                }
                printf("NULL");

            }



            int main()
            {

                printf("\n hi man!");

                printf("\n enter size of the stack :");
                scanf("%d",&n);
                do
                {

                    printf("\n 1.push \n 2.pop \n 3.exit \n ");
                    printf("\n enter your choice:");
                    scanf("%d",&ch);
                    switch(ch)
                    {

                        case 1:push();
                        break;
                        case 2:pop();
                        break;
                        case 3:exit(0);
                        default:printf("\n invalid operator");

                    }
                }while(ch!=3);

            }
