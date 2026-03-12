#include <stdio.h>
#include <stdlib.h>
struct node
{
	int data;
	struct node *next;
};

struct node *head = NULL;
struct node *createnode(int value)
{
	struct node *newnode = (struct node *)malloc(sizeof(struct node));
	newnode->data = value;
	newnode->next = NULL;
	return newnode;
}

struct node *reverse(struct node *head,int k)
{
int count=0;
struct node *prev=NULL;
struct node *curr=head;
struct node *next=NULL;
while(curr!=NULL && count<k)
{
next=curr->next;
curr->next=prev;
prev=curr;
curr=next;
count++;
}
if(next!=NULL)
head->next=reverse(next,k);
return prev;
}


void add_end(int value)
{
	struct node *newnode=createnode(value);
	if (head == NULL)
	{
		head = newnode;
		return;
	}

	struct node *temp = head;
	while (temp->next)
		temp = temp->next;

	temp->next = newnode;
}

void print()
{
	struct node *temp = head;
	while (temp)
	{
		printf("%d ", temp->data);
		temp = temp->next;
	}
	printf("\n");
}

int main()
{
	add_end(1);
	add_end(2);
	add_end(3);
	add_end(4);
	add_end(5);
	add_end(6);

	printf("Original list:\n");
	print();

	head = reverse(head, 3);

	printf("Reversed:\n");
	print();

	return 0;
}
