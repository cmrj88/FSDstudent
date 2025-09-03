#include<stdio.h>
#define size 20
int main()
{
    int ar[size],n,i,p,key;
    printf("enter the size of array\n");
    scanf("%d",&n);
    printf("enter the elements of array:\n");
     for(i=0;i<n;i++)
    {
        scanf("%d",&ar[i]);
    }
    printf("elements of array before deletion are:\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",ar[i]);
    }
   printf("\nenter the position of the element in the array\n");
   scanf("%d",&p);
   for(i=p-1;i<n;i++)
   {
    ar[i]=ar[i+1];
   }
     n=n-1;
    printf("\nelements of array are after deletion:\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",ar[i]);
    }

return 0;

}