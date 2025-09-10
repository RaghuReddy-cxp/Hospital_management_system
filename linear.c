#include<stdio.h>
#include<conio.h>

      int a[10],n,i,x,n,search,flag;
      int main()
      {

          printf("\n enter array size:");
          scanf("%d",&n);
          printf("\n enter elements into array:");
          for(i=0;i<n;i++)
          {

              scanf("%d",&a[i]);

          }
          printf("\n enter element to find");
          scanf("%d",&search);
          for(i=0;i<n;i++)
          {


          if(search==a[i])
          {

              flag=1;
              break;


          }
          }

              if(flag==1)
                printf("\n element found");

              else
                printf("\n element not found");

      }
