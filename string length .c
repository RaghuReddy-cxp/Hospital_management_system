#include<stdio.h>
#include<string.h>

     int main()
     {

         char s[10];
         int length=0,i;
         printf("\n enter the string:");
         gets(s);



             for(i=0;s[i]!='\0';i++)
             {

                 length++;


             }
             printf("\n the string length is :%d",length);

     }
