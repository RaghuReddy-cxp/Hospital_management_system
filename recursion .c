#include<stdio.h>

    int fact(int);

      int main()
      {

          int n;
          printf("\n enter the value of n:");
          scanf("%d",&n);
          printf("\n the value of fact :%d",fact(n));

      }
      int fact(int n)
      {

          if(n==0)
          return 1;
          else
            return  n*fact(n-1);


      }
