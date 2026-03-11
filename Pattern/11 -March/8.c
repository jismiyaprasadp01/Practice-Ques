#include<stdio.h>
int main()
{
    int i,j,n=4;
    int odd=1,even=2;

    for(i=1;i<=n;i++)
    {
        if(i%2==0)
            printf(" ");

        for(j=1;j<=3;j++)
        {
            if(i%2!=0)
            {
                printf("%d   ",odd);
                odd+=2;
            }
            else
            {
                printf("%d   ",even);
                even+=2;
            }
        }

        printf("\n");
    }
}
