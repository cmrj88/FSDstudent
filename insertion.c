#include<stdio.h>
int main()
{
    int ar[10],n,i,p,key;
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
   printf("\nenter the key and position of the element in the array\n");
   scanf("%d%d",&key,&p);
   for(i=n-1;i>=p-1;i--)
   {
    ar[i+1]=ar[i];
   }
   ar[p-1]=key;
   n=n+1;
    printf("\nelements of array are after insertion:\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",ar[i]);
    }

return 0;

}