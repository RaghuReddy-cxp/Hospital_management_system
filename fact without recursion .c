#include<stdio.h>

   int main()
   {

       int fact=1,i,n;
       printf("\n enter the value of n:");
       scanf("%d",&n);
       for(i=1;i<=n;i++)
       {

           fact=fact*i;


       }
       printf("\n the  result of fact is :%d",fact);

   }
