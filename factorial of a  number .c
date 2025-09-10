#include<stdio.h>

     int fact(int);
     int main()
     {

         int n,fact;
         printf("\n enter the value of n:");
         scanf("%d",&n);
         printf("\n the value of fact:%d",fact);

     }

     intfact(int n)
     {

         int fact=1;

            if(n==0)
                 return ;

            else
                return fact = fact*(n-1);

     }
