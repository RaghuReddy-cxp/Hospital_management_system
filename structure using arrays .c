#include<stdio.h>
#include<conio.h>
#include<string.h>


  struct student
  {

      int rno;
      char name[10];
      int s1,s2,s3,total;
      float avg;

  }s[10];

  int main()
  {
      int i,n;

      printf("\n enter  number of students:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {

        printf("\n enter the roll number :");
        scanf("%d",&s[i].rno);
        fflush(stdin);
        printf("\n enter the student name:");
        gets(s[i].name);
        fflush(stdin);
        printf("\n enter the subject wise marks of a student :");
        scanf("%d %d %d ",&s[i].s1,&s[i].s2,&s[i].s3);
        s[i].total=s[i].s1+s[i].s2+s[i].s3;
        s[i].avg=s[i].total/n;



    }

    for(i=0;i<n;i++)
    {

        printf("\n student roll no :%d",s[i].rno);
        printf("\n student name :%s",s[i].name);
        printf("\n student marks sum :%d",s[i].total);
        printf("\n student average marks:%f",s[i].avg);


    }
    return 0;

  }
