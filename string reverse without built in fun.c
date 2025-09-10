#include<stdio.h>

      int main()
      {

          char s[10];
          int i,length=0;
          printf("\n enter the string:");
          gets(s);
          for(i=0;s[i]!='\0';i++)
            length++;
            for(i=length-1;i>=0;i--)
                printf("%c",s[i]);

      }
