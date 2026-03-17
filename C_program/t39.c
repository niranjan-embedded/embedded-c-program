#include<stdio.h>
#include<stdlib.h>
struct sll
{
	int data;
	struct sll *next;
};

typedef struct sll node;
node *first=NULL,*last=NULL;

void insert(int ele)
{
	node *new=malloc(sizeof(node));
	if(first==NULL)
	{
		new->data=ele;
		new->next=NULL;
		first=last=new;
	}
	else
	{
		new->data=ele;
		last->next=new;
		new->next=NULL;
		last=new;
	}
}

void front_insert(int ele)
{
	node *new=malloc(sizeof(node));
	new->data=ele;
	new->next=first;
	first=new;
}
void display()
{
	node *temp=first;
	while(temp!=NULL)
	{
		printf("%d ",temp->data);
		temp=temp->next;
	}
	printf("\n");
}

/*void display1()
{
        node *temp=first;
        while(temp!=NULL)
        {
                printf("%d ",temp->data);
                temp=temp->next;
        }
        printf("\n");
}*/
int main()
{
	insert(40);
	insert(900);
	display();
	//display1();
	//insert(100);
	//insert(20);
	front_insert(100);
	display();
	return 0;
}
		
