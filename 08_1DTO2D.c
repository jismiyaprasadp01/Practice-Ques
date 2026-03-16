#include<stdio.h>
int main()
{
        int a[10],n;
        printf("Enter the number of le\n");
        scanf("%d",&n);
        printf("Enetr the %d array ele\n",n);
        for(int i=0;i<6;i++)
                scanf("%d",&a[i]);
        int r,c;
        printf("Enter the row and colums\n");
        scanf("%d %d",&r,&c);
        if((r*c)!=n)
                return 1;

        int res[r][c],k=0;
        for(int i=0;i<r;i++)
                for(int j=0;j<c;j++)
                        res[i][j]=a[k++];


        for(int i=0;i<r;i++)
        {   
                for(int j=0;j<c;j++)
                        printf("%d ",res[i][j]);
                printf("\n");
        }   
}
