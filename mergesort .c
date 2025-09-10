#include<stdio.h>
#include<conio.h>
#define size 10

  void merge_sort(int,int);
   void merge(int,int,int);
  int a[size],b[size],n,i,l=0,h,j,k,m,r;


 int main()
 {
     printf("\n enter the size of array:");
     scanf("%d",&n);
     printf("\n enter elements into array:");
     for(i=0;i<n;i++)
        scanf("%d",&a[i]);
     merge_sort(l,h);


     printf("\n the values after sorting :");
     for(i=0;i<n;i++)
     {

         printf("%d",&a[i]);

     }
 }

 void merge_sort(int l,int h)
 {
     while(l<h)
     {

        m=(l+h)/2;
         merge_sort(l,m);
         merge_sort(m+1,h);
         merge(l,m,h);


     }

 }

   void merge(int l,int m,int h)
   {
       i=l;
       j=m+1;
       k=l;
       while(i<=m && j<=h)
       {

           if(a[i]<a[j])
           {

               b[k]=a[j];
               i++;

           }
           else
           {

               b[k]=a[j];
               j++;

           }
           k++;

       }

       if(i<=m)
       {

           for(r=i;r<=m;r++)
           {

               b[k]=a[r];
               k++;


           }

       }
       else
       {

           for(r=j;r<=h;r++)
           {

               b[k]=a[r];
               k++;

           }
       }

   }
