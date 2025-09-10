#include<stdio.h>

     int main()
     {

           int a[3][3],n,i,j;
           printf("\n enter the size of array:");
           scanf("%d",&n);
           printf("\n enter elements into array:");
           for(i=0;i<n;i++)
           {

               for(j=0;j<n;j++)
               {


                   scanf("%d",&a[i][j]);

               }
           }

           for(i=0;i<n;i++)
               {
                   for(j=0;j<n;j++)
                   {



                   if(i==j)
                   {
                       printf("1\t");
                   }
                   else
                   {

                       printf("0\t");
                   }
         }
          printf("\n");
           }


     }
