#include<stdio.h>
#include<conio.h>

   struct student

   {
       int rno;
       char name[10];
       int s1,s2,s3,s4,s5,sum;
       float avg;

   }s;

   int main()
   {

       printf("\n enter the roll no of  the student :");
       scanf("%d",&s.rno);
       fflush(stdin);
       printf("\n enter name of the student :");
       gets(s.name);
       printf("\n enter the subject marks :");
       scanf("%d %d %d %d %d %d",&s.s1,&s.s2,&s.s3,&s.s4,&s.s5);

        s.sum=s.s1+s.s2+s.s3+s.s4+s.s5;
        s.avg=s.sum/5;
       printf("\n the roll no is :%d",s.rno);
       printf("\n the name of the student :%s",s.name);
       printf("\n subject wise marks: %d\t %d\t %d\t%d\t %d\t",s.s1,s.s2,s.s3,s.s4,s.s5);
       printf("\n the sum of the marks :%d",s.sum);
       printf("\n the average of the student marks :%f",s.avg);
       return 0;

   }
