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
         if(strcmp(s1,s1)==0)
            printf("\n both the  string are equal");
         else
            printf("\n both the strings are not equal ");
     }
