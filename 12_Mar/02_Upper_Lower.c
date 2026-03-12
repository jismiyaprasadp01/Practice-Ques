#include<stdio.h>
#include<string.h>
void uppervslower(char *s)
{
int i;
for(i=0;s[i]!='\0';i++)
{
if((s[i]>='a' && s[i]<='z') || (s[i]>='A' && s[i]<='Z'))
s[i]=s[i]^32;
}
}

int main()
{
char s[20];
printf("Enter the string\n");
scanf("%[^\n]",s);
uppervslower(s);
printf("%s",s);
printf("\n");
}
