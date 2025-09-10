#include<stdio.h>
#include<conio.h>

    int a[10],n,h,l,m,flag,i,x;

       int main()
       {

           printf("\n enter array size :");
           scanf("%d",&n);
           printf("\n enter elements into array:");
           for(i=0;i<n;i++)
           {
               scanf("%d",&a[i]);

           }
           flag=0;
           l=0;
           h=n-1;
           printf("\n enter element to find :");
           scanf("%d",&x);

           while(l<=h)
           {

               m=(l+h)/2;
               if(x==a[m])
               {

                   flag=1;
                   break;


               }
               else if(x<a[m])
               {
                   h=m-1;

               }
               else
                l=m+1;

           }
           if(flag==1)
            printf("\n element found ");
           else
             printf("\n element not found ");

       }
