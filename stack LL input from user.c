#include <stdio.h>
#include <stdlib.h>
struct node
{
	int data;
	struct node* next;
};
struct node* head;
struct node* tail;
void insertatend(int value)
{
	struct node* newnode = malloc(sizeof(struct node*));
	newnode->data = value;
	newnode->next = NULL;
	if(head == NULL) {
		head = newnode;
		tail = newnode;
		return;
	}
	tail->next = newnode;
	tail = newnode;

}
void deletatend() {
	if(tail == NULL)
		return;
	struct node* temp=head;
	while(temp->next!=tail) {
		temp=temp->next;
	}
	temp->next = NULL;
	tail = temp;
}

void peek()
{
	printf("Top Element:%d\n",tail->data);
}

int main()
{
	int op_count=0;
	scanf("%d",&op_count);
	for(int i=0; i<op_count; i++)
	{
		int op=0;
		scanf("%d",&op);
		switch(op)
		{
		case 1:
			int data=0;
			scanf("%d",&data);
			insertatend(data);
			break;
		case 2:
			deletatend();
			break;
		case 3:
			peek();
			break;
		case 4:
			return 0;
		}
	}
}