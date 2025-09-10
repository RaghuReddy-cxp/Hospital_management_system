#include<stdio.h>
#define N 50


    int a[N][N],b[N][N],i,j,k,n,m,n,p,q;
    int main()
    {

        printf("\n enter the value of array:");
        scanf("%d  %d ",&m,&n);

        printf("\n enter values into array:");

        for(i=0;i<m;i++)
        {

            for(j=0;j<n;j++)

            {

                scanf("%d",&a[i][j]);

            }
        }

             printf("\n enter the value of  sdecond array:");
        scanf("%d  %d ",&p,&q);
         printf("\n enter values into array:");
        for(i=0;i<p;i++)
        {

            for(j=0;j<q;j++)

            {

                scanf("%d",&b[i][j]);

            }
        }



        for(i=0;i<m;i++)
        {

            for(j=0;j<n;j++)

            {

                printf("%d",a[i][j]);

            }
        }



        for(i=0;i<m;i++)
        {

            for(j=0;j<n;j++)

            {

                scanf("%d",b[i][j]);

            }
        }
    }
