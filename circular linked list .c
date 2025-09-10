#include<stdio.h>
#include<conio.h>

    struct cll
    {
        int data;
        struct cll *link;

    };
    typedef struct cll node;
    node *newnode,*root,*curr,*temp;
    int x;
    int main()
    {

        printf("\n enter elements:");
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
                 curr =newnode;
                 newnode->link=root;
                 temp=curr;

             }
             scanf("%d",&x);

        }
        printf("\n after the cll:");
      curr=root;
      while(temp!=curr)
      {

          printf("%d-->",curr->data);
          curr = curr->link;
      }
      printf("%d-->",curr->data);


    }
