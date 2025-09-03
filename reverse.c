#include<stdio.h>
#define size 20
int main()
{
    int ar[size],n,i,p,r,temp;
    printf("enter the size of array\n");
    scanf("%d",&n);
    printf("enter the elements of array:\n");
     for(i=0;i<n;i++)
    {
        scanf("%d",&ar[i]);
    }
    printf("elements of array before reversal are:\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",ar[i]);
    }
    //code for reversal
   p=0;
   r=n-1;
   while(p<r)
   {
    temp=ar[p];
    ar[p]=ar[r];
    ar[r]=temp;
    p++;
    r--;
   }
   printf("\nelements of array after reversal are:\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",ar[i]);
    }
return 0;
}