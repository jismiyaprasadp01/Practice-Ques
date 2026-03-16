#include<stdio.h>
#include<stdlib.h>
struct student
{
	int id;
	char name[20];
	float marks;
};
int main()
{
	struct student *p;
	int n;
	printf("Enter the number of students\n");
	scanf("%d",&n);
	p=(struct student *)malloc(sizeof(struct student));
	for(int i=0;i<n;i++)
	{
		printf("Enter id name marks\n");
		scanf("%d %s %f",&(p+i)->id,(p+i)->name,&(p+i)->marks);
	}
	for(int i=0;i<n;i++)
	{
		printf("%d %s %f\n",(p+i)->id,(p+i)->name,(p+i)->marks);
	}

	free(p);
}
