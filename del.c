#include<stdio.h>
int main()
{
int ar[20],n;
printf("Enter the size of array\n");
scanf("%d",&n);
printf("Enter the elements of array\n");
for(int i=0;i<n;i++)
scanf("%d",&ar[i]);
printf("Elements of array before insertion is:\n");
for(int i=0;i<n;i++)
printf("%d ",ar[i]);
int pos;
printf("\nEnter the position to delete\n");
scanf("%d",&pos);
for(int j=pos;j<n;j++)
ar[j-1]=ar[j];
n=n-1;
printf("Elements of array after insertion is:\n");
for(int i=0;i<n;i++)
printf("%d ",ar[i]);
return 0;
}