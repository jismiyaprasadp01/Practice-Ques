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

void DuplicateNode(struct node *head)
{
    struct node *curr=head;
struct node*temp=NULL;
struct node *prev=NULL;
    while(curr!=NULL)
    {
        prev=curr;
        temp=curr->next;
        while(temp!=NULL)
        {
            if(curr->data==temp->data)
            {
                prev->next=temp->next;
                free(temp);
                temp=prev->next;
            }
            else
            {
                prev=temp;
                temp=temp->next;
            }
        }
        curr=curr->next;
    }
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
        add_end(2);
        add_end(2);

        printf("Original list:\n");
        print();

	DuplicateNode(head);
        printf("After removing Duplicates\n");
        print();

        return 0;
}
