#include<stdio.h>
int main()
{
    int ar[10],br[10],cr[20],n,m,i,j,k;
    printf("enter the size of set A and B:\n");
    scanf("%d %d",&n,&m);
    printf("enter the elements of set A:\n");
     for(i=0;i<n;i++)
    {
        scanf("%d",&ar[i]);
    }
    printf("enter the elements of set B:\n");
     for(i=0;i<m;i++)
    {
        scanf("%d",&br[i]);
    }
    printf("\nelements of set A:\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",ar[i]);
    }
     printf("\nelements of set B:\n");
     for(i=0;i<m;i++)
    {
        printf("%d ",br[i]);
    }
    i=0;
    j=0;
    k=0;
    while(i<n && j<m)
    {
        if(ar[i]<br[j])
            cr[k++]=ar[i++];
        else if(ar[i]>br[j])
            cr[k++]=br[j++];
            else
            {
                i++;
                j++;
            }
    }
    while (i<n)
    {
        cr[k++]=ar[i++];
    }
    while (j<m)
    {
        cr[k++]=br[j++];
    }
     printf("\nelements of merged set is:\n");
     for(i=0;i<k;i++)
    {
        printf("%d ",cr[i]);
    }
    
    
return 0;
}
