#include "header.c"

void stud_del()
{
	struct student *temp;
	struct student *prev;

	char ch;
	char name[30];
	int r;
	int found=0;

	if(head==NULL)
	{
		printf("no records available\n");
		return;
	}
	printf("R/r : Delete using roll number\n");
	printf("N/n : Delete using name\n");
	printf("enter your choice: ");
	scanf(" %c",&ch);

	if(ch == 'R'|| ch == 'r')
	{
		printf("enter the roll number: ");
		scanf("%d", &r);
	}
	else if(ch == 'N' || ch == 'n')
	{
		printf("enter the student name: ");
		scanf("%s",name);


		temp=head;

		printf("\nRollno\tname\t\tpercentage\n");

		while(temp!=NULL)
		{
			if(strcmp(temp->name,name)==0)
			{
				printf("%d\t", temp->roll);
				printf("%s\t\t", temp->name);
				printf("%f\n", temp->percentage);

				found=1;
			}
			temp=temp->next;
		}
		if(found==0)
		{
			printf("Record not found\n");
			return;
		}
		printf("Enter the roll number to delete: ");
		scanf("%d",&r);
	}
	else
	{
		printf("Invalid choice\n");
		return;
	}

	temp=head;
	prev = NULL;

	while(temp!=NULL)
	{
		if(temp->roll == r)
		{
			if(prev==NULL)
				head = temp->next;
			else
				prev->next=temp->next;
			free(temp);
			printf("Record deleted successfully\n");
			return;
		}
		prev=temp;
		temp= temp->next;
	}
	printf("record not found\n");
}

