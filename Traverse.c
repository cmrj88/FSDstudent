#include<stdio.h>
#define size 20
int main()
{
    // 
    int ar[size],i,n,key,pos,index;
    printf("enter the number of element\n");
    scanf("%d",&n);
    printf("enter the elements of the array\n");
    for(i=0;i<n;i++)
    {
    scanf("%d",&ar[i]);
    }
        printf("Elements of the array before insertion are:\n");
    for(i=0;i<n;i++)
        printf("%d ",ar[i]);
    printf("enter the key that you want to insert\n");
    scanf("%d",&key);
    i=n-1;
    while(ar[i]>key && i>=0)
    {
      ar[i+1]=ar[i];
      i--;
    }
        ar[i+1]=key;
    n=n+1;
   printf("Elements of the array after insertion are:\n");
    for(i=0;i<n;i++)
       printf("%d ",ar[i]); 

return 0;

}