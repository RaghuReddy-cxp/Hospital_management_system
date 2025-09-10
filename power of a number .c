#include<stdio.h>
#include<math.h>

    int pow(int,int);

     int main()
     {

         int base,pow;
         printf("\n enter the values of power and base:");
         scanf("%d %d",&base,&pow);
         printf("\n the result :%d",pow(base,pow));

     }

      int pow(int base,int pow)
      {

          if(pow==0)
            return 1;
          else
            return base*pow(base,pow-1);
      }
