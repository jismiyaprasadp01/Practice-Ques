#include<stdio.h>
int isPrime(int n)
{
    int k;
    for(k=2;k<n;k++)
    {
        if(n%k==0)
            return 0;
    }
    return 1;
}

int main()
{
    int i,j,num=2;

    for(i=3;i>=1;i--)
    {
        for(j=1;j<=3-i;j++)
            printf(" ");

        for(j=1;j<=i;j++)
        {
            while(!isPrime(num))
                num++;

            printf("%d ",num);
            num++;
        }

        printf("\n");
    }
}
