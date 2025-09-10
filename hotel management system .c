
/* This project main scope is to make the hotel management in easy to understand like how many customer are entered and exit from the hotel  it is very efficient and enhance the system*/
/* my c language first project  */

#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<conio.h>

  struct customer
  {
    char name[10];      //structure to define details of customer  with different data types
    int roomno;
    int age;
    int days;
    char phone[10];
    float bill;
  };
    struct customer customers[100];  // structure array to store customer details in order using arrays in structures
    int count=0,i;
     void  addcustomer();
    void viewcustomer();          //functions declaration for all activities  based on the project
     void  deletecustomer();
    void  updatecustomer();
    void  searchcustomer();
     void  bill_generation();


      void  addcustomer()        //function  definition to add customer details
      {
        printf("\n Adding customer details\n ");
        printf("enter name:");
        fflush(stdin);
        gets(customers[count].name);
        printf("\n enter room no:");
        scanf("%d",&customers[count].roomno);
        printf("\n enter age");
        scanf("%d",&customers[count].age);
        printf("\n enter phone no:");
        scanf("%s",customers[count].phone);
        printf( "\n enter how many days you want  to stay:");
        scanf("%d",&customers[count].days);
        printf("\n customer added successfully\n");
        count++;


    }

      void  viewcustomer()   //function definition to view customer details
      {
          int room;
       printf("\n viewing customer details\n....");
       printf("\n enter room number :");
       scanf("%d",&room);

        for(i=0;i<count;i++)
          {
               if(customers[i].roomno==room)
               {

              printf("\n name:%s",customers[i].name);
              printf("\n room no:%d",customers[i].roomno);
              printf("\n age:%d",customers[i].age);
              printf("\n phone no:%s",customers[i].phone);
              printf("\n days he/she want to stay:%d",customers[i].days);
               }
        }
        if(count==0)
        printf("\n customer not found");
    }
     void  deletecustomer()   //function definition to delete customer details
     {

          int i,room,j;
          printf("\n deleting customer details\n");

          printf("\n enter customer room no :");
          scanf("%d",&room);
          for(i=0;i<count;i++)
          {

              if(customers[i].roomno == room)
              {
                  for(j=i;j<count-1;j++)
                  {
                     customers[j]=customers[j+1];

                  }
                    count--;
                    printf("\n the customer deleted successfully\n");

              }

          }
          if(count == 0)
          printf("\n customer not found..");

     }

        void  updatecustomer() // function definition to update customer details
        {
              int i,room;
              printf("\n updating customer details\n");
              printf("\n enter customer room no:");
              scanf("%d",&room);
               for(i=0;i<count;i++)
               {
                   if(customers[i].roomno == room)
                {
                   printf("\n enter new name:");
                   fflush(stdin);
                   gets(customers[i].name);

                     printf("\n enter age:");
                     scanf("%d",&customers[i].age);
                      printf("\n enter phone no:");
                      fflush(stdin);
                       scanf("%s",&customers[i].phone);
                       printf("\n how many days you want to stay:");
                       fflush(stdin);
                       scanf("%d",&customers[i].days);
                       printf("\n customer details updated sucessfully\n ");


                }
               }
               if(count==0)
             printf("\n customer not foumd");


        }

          void searchcustomer()  //function definition  to search customer details
          {
              int i,room;
                printf("\n searching customer details\n");
                printf("\n enter customer room no:");
                scanf("%d",&room);
                for(i= 0; i < count; i++)
                {
                      if(customers[i].roomno == room)
                      {
                           printf("\n name:%s",customers[i].name);
                           printf("\n room no:%d",customers[i].roomno);
                           printf("\n age:%d",customers[i].age);
                           printf("\n phone no:%s",customers[i].phone);
                           printf("\n days he/she want to stay:%d",customers[i].days);
                      }
                }
                if(count==0)
                printf("\n customer not found");

          }

           void bill_generation()  // function definition  to generate bill
           {
               int i,room;
               printf("\n bill generation\n");
               printf("\n enter customer room no:");
               scanf("%d",&room);
               for(i=0;i<count;i++)
               {
                  if(customers[i].roomno==room)
                  {

                      printf("\n name:%s",customers[i].name);
                      printf("\n room no:%d",customers[i].roomno);
                      printf("\n age:%d",customers[i].age);
                      printf("\n phone no:%s",customers[i].phone);
                        printf("\n how many days he/she stayed:%d",customers[i].days);
                        customers[i].bill=customers[i].days *1000;  // assuming 1000 rupees per day
                         printf("\n total bill is:%f" , customers[i].bill);
                         printf("\n thank you for staying in our hotel\n");


                  }

               }
                if(count == 0)
                printf("\n customer not found");

           }


           int main() // main function definition //
           {
               char s1[10],s2[] = "RaghuReddy";
         int length=0,i,j;
         printf("\n enter the password to login :");
         gets(s1);
         i=0;
          while(s1[i]==s2[i] && s1[i]!='\0' && s2[i]!='\0')
            i++;
          if(s1[i]=='\0' && s2[i]=='\0')
          {

               printf("\n ====== hotel  management system======");

                int choice;
                  while(1)
                  {
                      printf("\n hotel  management system\n");
                      printf("\n 1.add customer \n 2.view customer \n 3.delete customer \n 4.update customer \n 5.search customer \n 6.bill generator\n 7.exit\n");
                      printf("\n enter your choice:");
                      scanf("%d",&choice);
                       switch(choice)
                       {
                            case 1: addcustomer();
                            break;
                            case 2:viewcustomer();
                            break;
                            case 3:deletecustomer();
                            break;
                            case 4:updatecustomer();
                            break;
                            case 5:searchcustomer();
                            break;
                            case 6:bill_generation();
                            break;
                            case 7:exit(0);
                            default:printf("\n invalid choice, please try again\n");

                       }

                        fflush(stdin);
                  }
          }
            else
                printf("invalid password ");
           }
