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
         i=0;
          while(s1[i]==s2[i] && s1[i]!='\0' && s2[i]!='\0')
            i++;
          if(s1[i]=='\0' && s2[i]=='0')
            printf("\n both strings are equal");
          else
            printf("\n both are not equal");
     }
