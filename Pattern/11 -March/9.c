#include<stdio.h>
int main()
{
    int i,j,n=4,ch='A';

    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++,ch=ch+1)
            printf("%c",ch);

        for(j=1;j<=2*(n-i);j++)
            printf(" ");

        for(j=1;j<=i;j++)
            printf("%c",ch);
        printf("\n");
    }

}
