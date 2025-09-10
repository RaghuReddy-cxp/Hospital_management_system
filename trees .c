#include<stdio.h>
#include<stdlib.h>
#include<conio.h>

    struct node
    {
       int data;
       struct node *left;
       struct node *right;



    }*root,*new1;

     void create();
     void insert(struct node*,struct node*);
     void preorder(struct node*);
     void inorder(struct node*);
     void postorder(struct node*);

      void create()
      {
          int x;
          new1=(struct node*)malloc(sizeof(struct node));
          new1->left=NULL;
          new1->right=NULL;
          printf("\n enter element :");
          scanf("%d",&x);
          new1->data=x;
          if(root==NULL)
            root=new1;
          else
            insert(root,new1);

      }

       void insert(struct node*root,struct node*new1)
       {

           char ch;
           printf("\n do you want to add as left child or right child ");
           fflush(stdin);
           scanf("%c",&ch);
           switch(ch)
           {

               case 'l':if(root->left==NULL)
                          root->left=new1;
                            else
                            {
                                insert(root->left,new1);
                                break;
                            }
             case 'r':if(root->right==NULL)
                       root->right=new1;
                       else
                       {
                        insert(root->right,new1);
                         break;
                       }


           }
        }


       void inorder(struct node *temp)
       {

           if(temp!=NULL)
           {

               inorder(temp->left);
               printf("\n %d",temp->data);
               inorder(temp->right);

           }
       }

       void preorder(struct node *temp)
       {

           if(temp!=NULL)
           {
               printf("\n %d",temp->data);
               preorder(temp->left);
               preorder(temp->right);

           }
       }

       void postorder(struct  node *temp)
       {

           if(temp!=NULL)
           {

               postorder(temp->left);
               postorder(temp->right);
               printf("%d",temp->data);

           }
       }

       int  main()
       {
           int choice ,x;
           printf("\n binary tree traversel ");
           printf("\n 1.create & insert  2.preorder traversal \n 3.in order \n 4.post order \n 5.exit");
           while(1)
           {
               printf("\n  enter choice:");
               scanf("%d",&choice);
               switch(choice)
               {

                   case 1:create();
                   break;
                   case 2:preorder(root);
                   break;
                   case 3:inorder(root);
                   break;
                   case 4:postorder(root);
                   break;
                   case 5:exit(0);
                   default:printf("\n invalid operator");

               }
           }
           return 0;


       }

