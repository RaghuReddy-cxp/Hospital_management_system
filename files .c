#include<stdio.h>
#include<stdlib.h>
#include<conio.h>

  void  main()
  {
      FILE *fp=NULL;
      char str[20];
      fp=fopen("abc.txt" , "w");
      if(fp==NULL)
      {
       printf("error");
       exit(1);
      }


    printf("\n enter what you want to enter :");
    gets(str);

    fputs(str,fp);

     printf("\n entered successfully");
     fclose(fp);
}
