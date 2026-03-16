#include<stdio.h>
#include<string.h>
int main()
{
char str[100];
char *token;
char longest[100];
printf("enter the sentence\n");
fgets(str,sizeof(str),stdin);
token=strtok(str," ");
while(token!=NULL)
{
if(strlen(token)>strlen(longest))
strcpy(longest,token);
token=strtok(NULL," ");
}
printf("%s",longest);
}
