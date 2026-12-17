#include"header.c"

void stud_modify()
{
	struct student *temp;

	char ch;
	char choice;
	char name[30];

	int r;
	float p;
	int found=0;

	if(head == NULL)
	{
		printf("No Records Available\n");
		return;
	}

	printf("R/r : search by roll number\n");
	printf("N/n : search by name\n");
	printf("P/p : search by percentage\n");

	printf("Enter the choice: ");
	scanf(" %c",&ch);

	if(ch=='R'|| ch=='r')
	{
		printf("Enter the roll number: ");
		scanf("%d",&r);
	}
	else if(ch=='N'|| ch=='n')
	{
		printf("Enter the name: ");
		scanf("%s",name);
	}
	else if(ch=='P'|| ch=='p')
	{
		printf("Enter the percentage: ");
		scanf("%f",&p);
	}
	else
	{
		printf("Invalid choice\n");
		return;
	}

	temp=head;

	while(temp!=NULL)
	{
		if((ch == 'R'||ch =='r')  && temp->roll ==r)
		{
			found=1;
		}
		else if((ch == 'N'||ch == 'n') && strcmp(temp->name,name)==0)
		{
			printf("%d\t%s\t%f\n",temp->roll,temp->name,temp->percentage);
		}
		else if((ch == 'P'||ch == 'p') && temp->percentage == p)
		{
			printf("%d\t%s\t%f\n",temp->roll,temp->name,temp->percentage);
		}
		temp= temp->next;
	}
	if(ch == 'N'|| ch == 'n'|| ch == 'P'|| ch == 'p')
	{
		printf("Enter the roll number to modify: ");
		scanf("%d",&r);
	}

	temp=head;

	while(temp!=NULL)
	{
		if(temp->roll == r)
		{
			found=1;
			break;
		}
		temp=temp->next;
	}
	if(found == 0)
	{
		printf("Record Not Found\n");
		return;
	}
	printf("N/n : Modify name\n");
	printf("P/p : Modify percentage\n");

	printf("Enter the choice: ");
	scanf(" %c",&choice);
	
	if(choice == 'N'|| choice == 'n')
	{
		printf("Enter the New Name: ");
		scanf("%s", temp->name);
		printf("Name Updated Successfully\n");
	}
	else if(choice == 'P'||choice == 'p')
	{
		printf("Enter the New percentage: ");
		scanf("%f",&temp->percentage);
		printf("Percentage Updated Successfully\n");
	}
	else
	{
		printf("Invalid choice\n");
	}
}


