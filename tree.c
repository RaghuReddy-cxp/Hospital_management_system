#include<stdio.h>
#include<conio.h>
#include<stdlib.h>

  struct node
  {
    int data;
    struct node *left;
    struct  node *right;

  }*root,*newnode;
  void create();
  void insert(struct node*,struct node*);
  void inorder(struct node*);
  void preorder(struct node*);
  void postorder(struct node*);
  int n,ch,choice;


    void create()
    {
       printf("\n enter an element to create a node:");
       scanf("%d",&n);
       newnode=(struct node*)malloc(sizeof(struct node));
       newnode->data=n;
       newnode->left=NULL;
       newnode->right=NULL;
       if(root==NULL)
       root=newnode;
       else
         insert(root,newnode);
    }

     void insert(struct node*root,struct node*newnode)
     {
        if(root==NULL)
        printf("\n frist you have to create a root node");
        else{

              char ch;
              printf("\n enter where you want to insert left or right");
              scanf("%d",&choice);
              switch(choice)
              {

                case 'l':if(root->left==NULL)
                          root->left=newnode;
                          else
                          {
                            insert(root->left,newnode);
                            break;

                          }
                case 'r':if(root->right==NULL)
                         root->right=newnode;
                         else
                         {
                            insert(root->right,newnode);
                            break;

                         }
                default:printf("\n \n invalid operator");

              }

        }
     }

     void inorder(struct node *temp)
     {
        if(temp!=NULL)
        {
            inorder(temp->left);
            printf("%d\t",temp->data);
            inorder(temp->right);

        }
     }

     void preorder(struct node *temp)
     {
         if(temp!=NULL)
         {
            printf("%d\t",temp->data);
            preorder(temp->left);
            preorder(temp->right);

         }

     }

     void postorder(struct node *temp)
     {

        if(temp!=NULL)
        {
            postorder(temp->left);
            postorder(temp->right);
            printf("%d\t",temp->data);

        }
     }

     void main()
     {

         printf("Binary tree traversal ");
         do
         {
            printf("\n 1.create and insert \n 2.inorder \n 3.preorder \n 4.postorder\n 5.out");
            printf("\n enter your choice :");
            scanf("%d",&ch);
            switch(ch)
            {
                case 1:create();
                  break;
                case 2:inorder(root);
                 break;
                 case 3:preorder(root);
                  break;
                 case 4:postorder(root);
                  break;
                case 5:exit(0);
                default:printf("\n invalid operator");

            }
         } while (ch!=5);


     }

