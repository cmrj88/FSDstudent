#include<stdio.h>
int main()
{
    int ar[10],n,i,j,key;
    printf("enter the size of array\n");
    scanf("%d",&n);
    printf("enter the elements of array:\n");
     for(i=0;i<n;i++)
    {
        scanf("%d",&ar[i]);
    }
    printf("elements of array before insertion are:\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",ar[i]);
    }
   printf("\nenter the element that you want to insert in the array\n");
   scanf("%d",&key);
   for(i=0;ar[i]<=key;i++);
   for(j=n-1;j>=i;j--)
   ar[p-1]=key;
   n=n+1;
    printf("\nelements of array are after insertion:\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",ar[i]);
    }

return 0;

}