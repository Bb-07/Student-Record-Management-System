#include"header.c"

void stud_show()
{
	struct student *temp;

	if(head ==NULL)
	{
		printf("No records available\n");
		return;
	}
	temp = head;

	printf("\n-------------------------------------\n");
	printf("Roll no\tName\t\tPercentage\n");
	printf("---------------------------------------\n");

	while(temp!=NULL)
	{
		printf("%d\t",temp->roll);
		printf("%s\t\t",temp->name);
		printf("%.2f\n",temp->percentage);

		temp=temp->next;
	}

	printf("----------------------------------------\n");
}


