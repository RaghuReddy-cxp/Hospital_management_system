#include<stdio.h>
#include<conio.h>

   void binary (void);
   void linear  (void);

       int a[10],i,n,l,u,m,x,p,flag=0;


       void binary()
       {
          l=0,u=n-1;




          printf("\n enter elements to search:");
          scanf("%d",&p);
          while(l<=u)
          {

              m=(l+u)/2;
              if(a[m]==p)
              {
                  flag=1;
              }
             else if(p>a[m])
             {


                l=m+1;
             }
              else (p<a[m])
              {
                 u=m-1;
              }

          }
          if(flag==1)
            printf("\n the element is found");
          else
            printf("\n the  element is not found");


       }

       void linear()
       {



           printf("\n enter element to   search:");
           scanf("%d",&x);
           for(i=0;i<n;i++)
            {

                if(x==a[i])
                    flag=1;

            }
              if(flag==1)
                printf("\n  element found");
                else
                    printf("\n element not found ");

             }


             int main()
             {
                   int ch;
                printf("\n enter the array  size :");
                scanf("%d",&n);
               for(i=0;i<n;i++)
                scanf("%d",&a[i]);




                 do
                 {

                     printf("\n 1. binary \n 2.linear 3. exit ");
                     printf("\n enter your choice:");
                     scanf("%d",&ch);
                     switch(ch)
                     {

                         case  1:binary();
                         break;
                         case 2:linear();
                         break;
                         case 3:exit(0);
                         default:printf("\n invalid operator");

                     }
                 }while(ch!=3);

             }
