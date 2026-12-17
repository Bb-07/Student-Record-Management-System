#include"header.c"

void stud_add()
{
	struct student *newnode;
	struct student *temp;

	int r=1;
	int found;

	newnode= malloc(sizeof(struct student));

	if(newnode == NULL)
	{
		printf("Memory allocation failed\n");
		return;
	}

	printf("Enter the student name: ");
	scanf("%s",newnode->name);

	printf("Enter percentage: ");
	scanf("%f",&newnode->percentage);

	while(1)
	{
		found =0;
		temp = head;

		while(temp!= NULL)
		{
			if(temp->roll == r)
			{
				found =1;
				break;
			}
			temp= temp->next;
		}
		if(found==0)
			break;
		r++;
	}

	newnode->roll =r;
	newnode->next =NULL;

	if(head == NULL)
	{
		head =newnode;
	}
	else
	{
		temp=head;

		while(temp->next != NULL)
		{
			temp = temp->next;
		}
		temp->next = newnode;
	}
	printf("\n Record added successfully\n");
	printf("Assigned roll number: %d\n",r);
}




