#include<stdio.h>

    int fun(int [],int);

      int main()
      {

             int a[10],n,i;
             printf("\n enter the value of n:");
             scanf("%d",&n);
             printf("\n enter values into array:");
             for(i=0;i<n;i++)
                scanf("%d",&a[i]);

             printf("\n the sum of array :%d",fun(a,n));

      }

      int fun(int x[],int n)
      {
          int sum=0,i;

          for(i=0;i<n;i++)
            sum=sum+a[i];
            return sum;



      }
