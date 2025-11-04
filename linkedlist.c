#include<stdio.h>
#include<stdlib.h>
#define NODE struct node
NODE
{
	int n;
	NODE *next;
};
NODE *p,*q,*head='\0';
int main()
{
	int no,i,ch;
	printf("enter no of nodes:");
	scanf("%d",&no);
	for(i=1;i<=no;i++)
	{
		p=(NODE*)malloc(sizeof(NODE));
		printf("enter the node data:");
		scanf("%d",&p->n);
		if(head=='\0')
		{
			p->next='\0';
			head=p;
			q=p;
		}
		else
		{
			q->next=p;
			p->next='\0';
			q=p;
		}
	}
	display();
	do
	{
		printf("\n\t\t MAIN MENU");
		printf("\n\t 1.INSERTBEG");
		printf("\n\t 2.INSERTPOS");
		printf("\n\t 3.INSERTEND");
		printf("\n\t 4.DELETEBEG");
		printf("\n\t 5.DELETEPOS");
		printf("\n\t 6.DELETEEND");
		printf("\n\t 7.EXIT");
		printf("\n enter ur choice:");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1: insertbeg();
			break;
			case 2: insertpos();
			break;
			case 3: insertend();
			break;
			case 4: deletebeg();
			break;
			case 5: deletepos();
			break;
			case 6: deleteend();
			break;
			case 7: exit(0);
		}
	}while(ch<=7);
	}
	display()
	{
	if(head=='\0')
	printf("Linked list is empty");
	else
	{
		printf("\nLIST is:\n");
		q=head;
		while(q!='\0')
		{
			printf("%d->",q->n);
			q=q->next;
		}
		printf("NULL");
	}	
	}
	insertbeg()
	{
		printf("\nInserting at the beginning:");
		p=(NODE*)malloc(sizeof(NODE));
		printf("\nenter node data:");
		scanf("%d",&p->n);
		p->next=head;
		head=p;
		display();
	}
	insertpos()
	{
		int pos,i;
		printf("\nInsert at any position");
		p=(NODE*)malloc(sizeof(NODE));
		printf("\nenter node data:");
		scanf("%d",&p->n);
		printf("enter position:");
		scanf("%d",&pos);
		q=head;
		for(i=1;i<pos-1;i++)
		{
			q=q->next;
		}
		p->next=q->next;
		q->next=p;
		display();
	}
	insertend()
	{
		printf("\nInserting at the end:");
		p=(NODE*)malloc(sizeof(NODE));
		printf("\nenter node data");
		scanf("%d",&p->n);
		q=head;
		while(q->next!='\0')
		{
			q=q->next;
		}
		q->next=p;
		p->next='\0';
		display();
	}
	deletebeg()
	{
		if(head=='\0')
		printf("Linked list is empty");
		else
		{
			printf("\nDeletion at the beginning");
			p=head;
			head=p->next;
			free(p);
			display();
		}
	}
	deletepos()
	{
		if(head=='\0')
		printf("Linked list is empty");
		else
		{
			int pos;
		printf("\nDeletion at any position:");
		printf("\nenter node data position:");
		scanf("%d",&pos);
		q=head;
		p=head->next;
		int i;
		for(i=1;i<pos-1;i++)
		{
			q=q->next;
			p=p->next;
		}
		q->next=p->next;
		free(p);
		display();
	}}
	deleteend()
	{
	if(head=='\0')
	printf("\nLinked list is empty");
	else
	{
		printf("\nDeleting at the end:");
		q=head;
		p=head->next;
		while(p->next!='\0')
		{
			q=q->next;
			p=p->next;
		}
		q->next='\0';
		free(p);
		display();
	}	
	}
