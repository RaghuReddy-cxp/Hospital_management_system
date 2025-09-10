#include<stdio.h>
#include<conio.h>

   int main()
   {

       int a[10],n,i,sum=0,num=0,mis=0;

       printf("\n enter size of array:");
       scanf("%d",&n);
       printf("\n enter values into array:");
       for(i=0;i<n;i++)
       scanf("%d",&a[i]);
       for(i=0;i<n;i++)
       {

           sum+=a[i];

       }

         num=n*(n+1)/2;
         mis=num-sum;
         printf("\n the missing value :%d",sum);

     return 0;


   }
