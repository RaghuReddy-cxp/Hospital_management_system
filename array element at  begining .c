#include<stdio.h>
#include<conio.h>

      int a[10],i,n,x;
      int main()
      {

          printf("\n enter array size:");
          scanf("%d",&n);
          printf("\n enter elements into  array:");
          for(i=0;i<n;i++)
          {
              scanf("%d",&a[i]);
          }
          printf("\n enter element to  insert at beg :");
          scanf("%d",&x);
          n++;
          for(i=n;i>=0;i--)
          {

              a[n-1]=a[n-2];
          }

          a[0]=x;
          for(i=0;i<n;i++)
          {


          printf("%d\t",a[i]);

         }
      }
