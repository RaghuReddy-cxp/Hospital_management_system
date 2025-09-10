#include<stdio.h>
#include<string.h>

     int main()
     {

         char s1[10],s2[10];
         int length=0,i,j;
         printf("\n enter the  first string :");
         gets(s1);
         printf("\n enter second string:");
         gets(s2);
         for(i=0;s1[i]!='\0';i++)
            length++;
         for(i=length,j=0;s2[j]!='\0';i++,j++)
         {


            s1[i]=s2[j];
         }

            s1[i]='\0';
            printf("the string after :%s",s1);

     }
