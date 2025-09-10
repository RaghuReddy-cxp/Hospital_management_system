#include<stdio.h>
#include<math.h>
#include<ctype.h>

    int stack[10],op 1,op 2,top=-1;

     int main()
     {

         char postfix[20];
         int res,i;
         printf("\n enter the postfix expression:");
         gets(postfix);
         for(i=0;postfix[i]!='\0';i++)
         {
             if(isdigit(postfix[i]))
                push(postfix[i]-48);

             else
             {

                 op 1=pop();
                 op 2=pop();

                 switch(postfix[i])
                 {

                     case '+':push(op 1 + op 2);
                     break;
                     case '-':push(op 1 - op 2);
                     break;
                     case '*':push(op 1 * op 2);
                     break;

                 }


             }

         }
           printf("result is %d",pop());

     }

         void push(int x)
         {

             top++;
             stack[top]=x;


         }
         void pop()
         {

             return stack[top--];

         }
