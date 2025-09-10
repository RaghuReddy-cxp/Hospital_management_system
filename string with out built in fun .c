#include<stdio.h>
#include<string.h>

    int main()
    {

        char s[10];
        int i;
        printf("\n enter the string :");
        gets(s);
        for(i=0;s[i]!='\0';i++)
        {

            if(s[i]>=65 &&  s[i]<=90)
                s[i]=s[i]+32;

        }

        s[i]='\0';


        printf("the value is :%s",s);

    }
