#include<stdio.h>

  int fact(int);

      int main()
      {
            int n;
            printf("\n enter the value of n:");
            scanf("%d",&n);
            printf("\n  the value of fact:%d",fact(n));



      }

      int fact(int n)
      {
          int i,f=1;
          for(i=1;i<=n;i++)
            f=f*i;
          return f;

      }
