#include<stdio.h>
#include<string.h>

void string_sort(char s[][20], int n)
{
	int i,j;
	char temp[20];

	for(i=0;i<n-1;i++)
	{
		for(j=i+1;j<n;j++)
		{
			if(strcmp(s[i],s[j]) > 0)
			{
				strcpy(temp,s[i]);
				strcpy(s[i],s[j]);
				strcpy(s[j],temp);
			}
		}
	}
}

int main()
{
	char s[3][20];
	int i;
	printf("Enter the string\n");
	for(i=0;i<3;i++)
		scanf("%s",s[i]);
	string_sort(s,3);
	for(i=0;i<3;i++)
	printf("%s\n",s[i]);
}
