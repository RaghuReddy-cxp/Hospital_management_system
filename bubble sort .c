#include<stdio.h>

     int a[10],i,j,n,t;

       int main()
       {

           printf("\n enter the size of array:");
           scanf("%d",&n);
           printf("\n enter elements into array:");
           for(i=0;i<n;i++)

           scanf("%d",&a[i]);
           for(i=0;i<n;i++)
           {

               for(j=0;j<n;j++)
               {

                   if(a[j]>a[j+1])
                   {


                    t=a[j];
                   a[j]=a[j+1];
                   a[j+1]=t;
                   }

               }
           }

           printf("\n after bubble sort:");
           for(i=0;i<n;i++)
           {

               printf("%d",a[i]);
           }
       }
