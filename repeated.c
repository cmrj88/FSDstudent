#include<stdio.h>
int main()
{
    int a[10],r[10],u[10],n,i,j,flag=0,k=0,l=0;
    printf("enter the size of array\n");
    scanf("%d",&n);
    printf("enter the elements of array:\n");
     for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    printf("elements of array are:\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    for(i=0;i<n;i++)
    {
        flag=0;
        if (a[i]!=0)
        {
        for ( j = i+1; j < n; j++)
        {
         if(a[i]==a[j])
         {
            if (flag==0)
                r[k++]=a[i];

            a[j]=0;
            flag=1;
            
         }
        }
        if(flag==0)
        {
            u[l++]=a[i];
        }
    }
    }
    printf("\nelements are repeated:\n");
    for(i=0;i<k;i++)
    {
        printf("%d ",r[i]);
    }
    printf("\nelements are not repeated:\n");
    for(i=0;i<l;i++)
    {
        printf("%d ",u[i]);
    }
return 0;

}