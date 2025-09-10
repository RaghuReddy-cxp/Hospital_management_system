#include<stdio.h>

   int gcd(int,int);
   int main()
   {

       int a,b;
       printf("\n  enter the values of and b :");
       scanf("%d %d",&a,&b);
       printf("\n the gretest number is :%d",gcd(a,b));


   }

    int gcd(int a,int b)
    {
        if(a==0)
            return b;
        else if(b==0)
            return a;
        else
            return gcd(b,a%b);

    }
