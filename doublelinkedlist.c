#include<stdio.h>
#include<stdlib.h>
#define NODE struct node
NODE
{
	NODE *prev;
	int n;
	NODE *next;
};
NODE *p,*q,*end,*head='\0';
void main()
{
	int no,i,ch;
	printf("enter no.of nodes:");
	scanf("%d",&no);
	for(i=1;i<=no;i++)
	{
		p=(NODE*)malloc(sizeof(NODE));
		printf("enter the node data:");
		scanf("%d",&p->n);
		if(head!='\0')
		{
			p->prev='\0';
			p->next='\0';
			head=p;
			end=q;
			q=p;
		}
		else
		{
			q->next=p;
			p->prev=q;
			end=q;
			q=p;
		}
	}
	display();
	do
	{
		printf("\n\t\tMAIN MENU");
		printf("\n\t1.INSERTBEG");
		printf("\n\t2.INSERTPOS");
		printf("\n\t3.INSERTEND");
		printf("\n\t4.DELETEBEG");
		printf("\n\t5.DELETEBEG");
		printf("\n\t6.DELETEBEG");
		printf("\n\t7.EXIT");
		printf("\nenter ur choice:");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:
				insertbeg();
				break;
			case 2:
				insertpos();
				break;
			case 3:
				insertend();
				break;
			case 4:
				deletebeg();
				break;
			case 5:
				deletepos();
				break;		
			case 6:
				deleteend();
				break;
			case 7:
				exit(0);
		}
	}while(ch<=7);
	getch();
}
display()
{
	printf("FORWARD TRAVERSING\n");
	printf("ROOF->");
	q=head;
	while(q!='\0')
	{
		printf("%d->",q->n);
		q=q->next;
	}
	printf("NULL");
	printf("BACKWARD TRAVERSING\n");
	printf("ROOTS->");
	q=end;
	while(q!='\0')
	{
		printf("%d->",q->n);
		q=q->prev;
	}
	printf("NULL");
}
insertbeg()
{
	printf("\nInserting at the beginning:");
	p=(NODE*)malloc(sizeof(NODE));
	printf("\nenter node data:");
	scanf("%d",&p->n);
	p->next=head;
	p->prev='\0';
	head->prev=p;
	head=p;
	display();
}
insertpos()
{
	int pos,i;
	printf("\nInserting at any position:");
	p=(NODE*)malloc(sizeof(NODE));
	printf("enter node data:");
	scanf("%d",&p->n);
	printf("enter position:");
	scanf("%d",&pos);
	q=head;
	for(i=1;i<pos-1;i++)
	{
		q=q->next;
	}
	p->prev=q;
	p->next=q->next;
	q->next=p;
	p->next->prev=p;
	display();
}
insertend()
{
	printf("\nInserting at the end:");
	p=(NODE*)malloc(sizeof(NODE));
	printf("\nenter node data:");
	scanf("%d",&p->n);
	q=head;
	while(q->next!='\0')
	{
		q=q->next;
	}
	q->next=p;
	p->prev=q;
	p->next='\0';
	end=p;
	display();
}
deletebeg()
{
	if(head=='\0')
	printf("\nLinked List is empty");
	else
	{
		printf("\nDeletion at the beginning:");
		p=head;
		head=p->next;
		head->prev='\0';
		free(p);
		display();
	}
}
