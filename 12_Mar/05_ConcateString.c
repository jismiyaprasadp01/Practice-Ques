#include<stdio.h>
#include<string.h>
void concate_string(char *s1,char *s2)
{
	if(*s1!='\0')
	{
		return concate_string(s1+1,s2);
	}
	if(*s2!='\0')
	{
		*s1=*s2;
		*(s1+1)='\0';
		return concate_string(s1+1,s2+1);
	}
}
int main()
{
	char s1[20]="string";
	char s2[20]="array";
	concate_string(s1,s2);
	printf("%s",s1);
}
