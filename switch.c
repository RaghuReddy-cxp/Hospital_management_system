#include<stdio.h>
#include<stdlib.h>

      int main()
      {


          char ch;
           int a,b;
          printf("\n enter the values of a and b:");
          scanf("%d %d",&a,&b);
          printf("\n enter your choice :");
          scanf("%c",&ch);
          switch(ch)
          {

              case '+':printf("\n addition = %d",a+b);
                      break;
              case '-':printf("\n sub = %d",a-b);
                     break;
             case '*':printf("\n mul = %d",a*b);
              break;
              default:printf("\n invalid operator");

          }

      }
