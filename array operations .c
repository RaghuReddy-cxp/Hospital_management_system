#include<stdio.h>
#include<conio.h>

       int max_array();
       int reverse_array();
       int duplicate_array();

        int n,a[10],ch;



        int max_array()
        {

              int max=0,min=0,i;

            max=a[0];
            min=a[0];
            for(i=0;i<n;i++)
            {

                if(a[i]>max)
                    max=a[i];
                if(a[i]<min)
                    min=a[i];


            }
            printf("\n the max value is :%d",max);
            printf("\n the min value is:%d",min);


        }

          int reverse_array()

           {

               int i;
               printf("\n the reverse of an array:");

               for(i=n;i>=0;i--)
               {

                   printf("%d",a[i]);

               }

           }

           int duplicate_array()
           {

               int i,flag=0,dup=0;
               for(i=0;i<n;i++)
               {

                   if(a[i]==a[i+1])
                   {

                      flag=1;
                      dup=a[i];
                   }


               }

               if(flag==1)
               printf("\n the duplicate element is :%d",dup);
               else
                printf("\n no duplicate element is found ");

           }


             int main()
             {
                   int i;

                 printf("\n enter the size of array:");
                 scanf("%d",&n);
                 printf("\n enter elements into array:");
                 for(i=0;i<n;i++)
                    scanf("%d",&a[i]);
                 do
                 {

                     printf("\n 1.max and min \n 2.reverse of array \n 3.duplicate number \n 4.exit");
                     printf("\n enter your  choice :");
                     scanf("%d",&ch);
                     switch(ch)
                     {

                         case 1:max_array();
                         break;
                         case 2:reverse_array();
                         break;
                         case 3:duplicate_array();
                         break;
                         case 4:exit(0);
                         default:printf("\n invalid operator ");

                     }
                 }while(ch!=4);


             }
