#include <stdio.h>
#include<stdlib.h>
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
void deletatfront() {
	head = head->next;
}
void print(){
    struct node* temp = head;
    while(temp!=NULL){
        printf("%d ->",temp->data);
        temp = temp ->next;
    }
}
void peek()
{
    printf("peek:%d\n",head->data);
}

int main()
{int op_count=0;
	scanf("%d",&op_count);
	for(int i=0; i<op_count; i++)
	{
	    int val;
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
			deletatfront();
			break;
		case 3:
			peek();
			break;
		case 4:
			return 0;
		}
	}


}