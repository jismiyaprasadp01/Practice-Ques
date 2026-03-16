#include<stdio.h>
int main()
{
FILE *fp=fopen(__FILE__,"r");
char buff[100];
while(fgets(buff,sizeof(buff),fp))
printf("%s",buff);
fclose(fp);
}
