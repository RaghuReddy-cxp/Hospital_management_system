#include<stdio.h>
#include<conio.h>

     int sll_list();
     int dll_list();
     int sll_creation();
     int sll_insertion();
     int sll_deletion ();
     int dll_creation();
     int dll_insertion();
     int dll_deletion();


         struct node
         {
             int data;
             struct sll*link; //for sll
             struct dll*rlink,*llink; //for dll


         };
         typedef struct node node;
         node *newnode,*curr,*root,*temp,*prev;

         int i,x,ch,pos;




          int sll_list()
          {
               int ch;

              do
              {

                  printf("\n 1.creation \n 2.insertion \n 3.deletion \n 4. return main \n");
                  printf("\n enter your choice:");
                  scanf("%d",&ch);
                  switch(ch)
                  {

                      case 1:sll_creation();
                      break;
                      case 2:sll_insertion();
                      break;
                      case 3:sll_deletion();
                      break;
                      case 4:main();
                      default:printf("\n invalid operator");

                  }
              }while(ch!=4);

          }

          int sll_creation()
          {
                int x;

              printf("\n enter elements to create  list :");
              scanf("%d",&x);
              while(x!=99)
              {

              newnode=(node*)malloc(sizeof(node));
             newnode->data=x;
             newnode->link=NULL;

                  if(root==NULL)
                    root = curr = newnode;
                  else
                  {

                      curr->link=newnode;
                      curr=newnode;

                  }
                  scanf("%d",&x);

              }
              printf("\n the list after creation:");
              curr=root;
               while(curr!=NULL)
               {

                   printf("%d-->",curr->data);
                   curr  =curr->link;

               }
               printf("NULL");


          }

          int sll_insertion()

           {
               int x,pos;

               printf("\n enter element to insert at beginning:");
               scanf("%d",&x);
               newnode=(node*)malloc(sizeof(node));
               newnode->data=x;
               newnode->link=NULL;
               if(root==NULL)
                root = curr = newnode;
               else
               {

                   newnode->link=root;
                   root=newnode;

               }
               printf("\n the list after insertion :");
               curr = root;
               while(curr!=NULL)
               {

                   printf("%d-->",curr->data);
                   curr = curr->link;

               }
               printf("NULL");


                 printf("\n enter position :");
                scanf("%d",&pos);
                printf("\n  enter element to insert at desired position:");
                 scanf("%d",&x);

                 newnode=(node*)malloc(sizeof(node));
                 newnode->data=x;
                 newnode->link=NULL;
                 if(root==NULL)
                    root = curr = newnode;
                 else
                 {
                     int i;


                     temp=root;
                     for(i=0;i<pos-1;i++)
                     {

                         temp=temp->link;

                     }
                          newnode->link=temp->link;
                          temp->link=newnode;


                 }
                 printf("\n the list after insertion :");
                 temp=root;
                 while(temp!=NULL)
                 {

                     printf("%d-->",temp->data);
                     temp = temp->link;

                 }
                 printf("NULL");

                   printf("\n\n enter element to insert at end:");
                   scanf("%d",&x);
                   newnode=(node*)malloc(sizeof(node));
                   newnode->data=x;
                   newnode->link=NULL;
                   if(root == NULL)
                    root = curr = newnode;
                   else
                   {

                        temp=root;
                        while(temp->link!=NULL)

                        {

                            temp=temp->link;

                        }
                        temp->link=newnode;
                         temp=newnode;

                   }
                   printf("\n the after insertion :");
                   curr=root;
                   while(curr!=NULL)
                   {
                       printf("%d-->",curr->data);

                       curr = curr->link;

                   }
                   printf("NULL");


           }

           int sll_deletion()
           {
               int pos,i;

               if(root == NULL)
                printf("\n the list is empty");
               else
               {
                   temp=root;
                   root =root->link;
                   free(temp);

               }

               curr = root;
               while(curr!=NULL)
               {
                   printf("%d-->",curr->data);
                   curr = curr->link;

               }
               printf("NULL");

                 prev=root;
                temp=root->link;

               printf("\n enter position to delete an element :");
               scanf("%d",&pos);
               for(i=0;i<pos-1;i++)
               {

                   temp=temp->link;
                   prev= prev->link;


               }
                 prev->link=temp->link;
                 free(temp);
                 printf("\n the list afetr deletion:");
                 curr = root;
                 while(curr!=NULL)
                 {

                     printf("%d-->",curr->data);
                     curr = curr->link;

                 }
                 printf("NULL");

                 temp=root;
                 prev=root;
                 while(temp->link!=NULL)
                 {

                     prev=temp;

                     temp=temp->link;

                 }
                   prev->link=NULL;
                   free(temp);
                   printf("\n the after deletion :");


                curr=root;
                while(curr!=NULL)
                {

                    printf("%d-->",curr->data);
                     curr = curr->link;

                }
                printf("NULL");

           }






     dll_list()
     {

         int ch;
           do
           {


               printf("\n here the menu of dll...");
               printf("\n 1.creation\n 2.insertion \n 3.deletion\n 4.return menu ");
               printf("\n enter your choice:");
               scanf("%d",&ch);
               switch(ch)
               {

                   case 1:dll_creation();
                   break;
                   case 2:dll_insertion();
                   break;
                   case 3:dll_deletion();
                   break;
                   case 4: main();
                   default:printf("\n invalid operator");

               }
           }while(ch!=4);


     }

           int dll_creation()
           {


               printf("\n enter elements to create list :");
               scanf("%d",&x);
               while(x!=99)
               {
                   newnode=(node*)malloc(sizeof(node));
                   newnode->data=x;
                   newnode->rlink=NULL;
                   newnode->llink=NULL;
                   if(root==NULL)
                    root = curr = newnode;
                   else
                   {

                       curr->rlink=newnode;
                       newnode->llink=curr;
                       curr = newnode;

                   }
                   scanf("%d",&x);
               }

               printf("\n the list after creation :");
               curr = root;
               while(curr!=NULL)
               {

                   printf("%d-->",curr->data);
                   curr = curr->rlink;

               }
               printf("NULL");

           }



           dll_insertion()
           {

           printf("\n enter element to insert :");
           scanf("%d",&x);

               newnode=(node*)malloc(sizeof(node));
               newnode->data=x;
               newnode->llink=NULL;
               newnode->rlink=NULL;
               if(root==NULL)
                root = curr = newnode;
                else
                {
                    newnode->rlink=root;
                    root->llink=newnode;

                    root=newnode;

                }
                scanf("%d",&x);

           printf("\n after insertion :");
           curr=root;
           while(curr!=NULL)
           {

               printf("%d<-->",curr->data);
               curr = curr->rlink;

           }
           printf("\n NULL");


            printf("\n enter elemen6t into :");
           scanf("%d",&x);

               newnode=(node*)malloc(sizeof(node));
               newnode->data=x;
               newnode->llink=NULL;
               newnode->rlink=NULL;
               if(root==NULL)
                root = curr =newnode;
               else
               {

                   temp=root;
                   while(temp->rlink!=NULL)
                   {

                       temp=temp->rlink;

                   }

                   temp->rlink=newnode;
                   newnode->llink=temp;
                   temp=newnode;

               }

            printf("\n the after insertion:");
            temp=root;
            while(temp!=NULL)
            {
                printf("%d<-->",temp->data);
                temp = temp->rlink;

            }
            printf("NULL");


           printf("\n enter position of element:");
           scanf("%d",&pos);

               temp=root;
                  for(i=0;i<pos-1;i++)
                  {

                      temp=temp->rlink;

                  }
                 printf("\n enter element to insert:");
                 scanf("%d",&x);
                 newnode=(node*)malloc(sizeof(node));
                 newnode->data=x;
                 newnode->rlink=NULL;
                 newnode->llink=NULL;
                 newnode->rlink=temp->rlink;
                 temp->rlink=newnode;

                 newnode->llink=temp;
                 temp->llink=newnode;

            printf("\n enter after insertion:");
            temp=root;
            while(temp!=NULL)
            {

                printf("%d<-->",temp->data);
                temp=temp->rlink;

            }
            printf(" NULL");



       }

         dll_deletion()
         {


            if(root==NULL)
                root = curr = newnode;
             else
             {

                 temp=root;
                 root = root->rlink;
                 free(temp);

             }
             printf("\n after deletion:");
             curr = root;
             while(curr!=NULL)
             {

                 printf("%d-->",curr->data);
                 curr = curr->rlink;

             }

             printf("NULL");

               if(root==NULL)
                root = curr= newnode;
               else
               {

                   temp=root;
                   prev=root;
                   while(temp->rlink!=NULL)
                   {
                       prev=temp;

                       temp=temp->rlink;

                   }

                          prev->rlink=NULL;
                          free(temp);


               }
               printf("\n after insertion:");
               curr = root;
               while(curr!=NULL)
               {

                   printf("%d-->",curr->data);
                   curr = curr->rlink;

               }
               printf("NULL");


             printf("\n enter position:");
             scanf("%d",&pos);



             if(root==NULL)
                root = curr =newnode;
               else
               {
                     temp=root;



                  for(i=0;i<pos-1;i++)
                  {

                      temp = temp->rlink;

                  }

                   prev->rlink=temp->rlink->llink;
                   newnode->llink=prev;
                   free(temp);

               }
               printf("\n after deletion:");
               curr = root;
               while(curr!=NULL)
               {

                   printf("%d-->",curr->data);
                   curr = curr->rlink;

               }
               printf("NULL");



         }



           int main()
           {
               int ch;

               do
               {

                   printf("\n 1.sll list \n 2.dll\n 3. exit");
                   printf("\n enter your choice :");
                   scanf("%d",&ch);
                   switch(ch)
                   {

                       case 1:sll_list();
                       break;
                       case 2:dll_list();
                       break;
                       case 3:exit(0);
                       default:printf("\n invalid operator");

                   }
               }while(ch!=3);

           }
