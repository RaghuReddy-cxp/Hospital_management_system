#include<stdio.h>
#include<string.h>

     int main()
     {

         char s1[10],s2[10];
         printf("\n enter the first string:");
         gets(s1);
         printf("\n enter second string :");
         gets(s2);
         strcat(s1,s2);
         printf("\n after compilation :%s",s1);

     }
