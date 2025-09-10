#include<stdio.h>
#include<string.h>
#include<stlib.h>


    struct Customer
    {

        int roomn,age;
        char name[10];
        int phoneno[10];
        char from[10];

    }c;

    int new_customer();
    int edit_Customer();
    int delete_Customer();
     int search_customer();
     int check_rooms();
     int view_Customers();
     int availibility ();
     int a[10],i,ch;


    int new_customer()
    {




        printf("\n enter  customer details!......");
        printf("\n enter name:");
        gets(c.name);
        fflush(stdin);
        printf("\n enter age :");
        scanf("%d",&c.age);
        printf("\n enter mobile number:");
        for(i=0;i<10;i++)
            scanf("%d",&c.phoneno[i]);
            printf("\n other details:");
            fflush(stdin);
            gets(c.from);
            printf("\n the customer added sucessfully....");




    }

      int availibility()
      {

          printf("\n the number of rooms in the hotel..");
          for(i=0;i<50;i++)
          {

            scanf("%d",&a[i]);

          }



      }

      int editCustomer()
      {
          printf("\n you want to edit the customer details");


           printf("\n enter  customer details!......");
        printf("\n enter name:");
        gets(c.name);
        fflush(stdin);
        printf("\n enter age :");
        scanf("%d",&c.age);
        printf("\n enter mobile number:");
        for(i=0;i<10;i++)
            scanf("%d",&c.phoneno[i]);
            printf("\n other details:");
            fflush(stdin);
            gets(c.from);
            printf("\n the customer added sucessfully....");


      }

      int delete_Customer()
      {
          int count;

          printf("\n enter the room no:");
          for(i=count;i<60;i++)





          }

      }

