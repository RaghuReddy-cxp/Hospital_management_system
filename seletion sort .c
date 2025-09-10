#include<stdio.h>
#include<conio.h>

      int a[10],i,small,j,n,t;

        int main()
        {
             printf("\n enter the size of array:");
             scanf("%d",&n);
             printf("\n enter elements into array:");
             for(i=0;i<n;i++)
             {

                 scanf("%d",&a[i]);

             }
             for(i=0;i<n;i++)
             {
                 small=i;
                 for(j=i+1;j<n;j++)
                 {
                     small=j;
                     if(a[j]<a[small])
                     {
                         t=a[j];

                         a[j]=a[small];
                         a[small]=t;


                     }
                 }
             }
               printf("\n after swaping:");
             for(i=0;i<n;i++)
             {

                 printf("%d\t",a[i]);

             }
        }
