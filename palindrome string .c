#include<stdio.h>
#include<string.h>


       int main()
       {

           char s1[10],s2[10];


           printf("\n enter the string :");
           gets(s1);
           strcpy(s2,s1);
           strrev(s1);
           if(strcmp(s1,s2)==0)
           printf("\n it is palindrome ");
           else
            printf("\n it is not a palindrome");

       }
