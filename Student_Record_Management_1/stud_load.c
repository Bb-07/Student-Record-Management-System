#include"header.c"

void stud_load()
{
	FILE *fp;
	struct student *newnode;
	struct student *temp;

	fp=fopen("student.dat","r");

	if(fp==NULL)
	{
		return;
	}

	while(1)
	{
		newnode= malloc(sizeof(struct student));
		if(newnode==NULL)
			break;
		if(fscanf(fp, "%d %s %f",&newnode->roll,newnode->name,&newnode->percentage) !=3)
		{
			free(newnode);
			break;
		}
		newnode->next=NULL;

		if(head==NULL)
		{
			head=newnode;
		}
		else
		{
			temp=head;

			while(temp->next!=NULL)
			{
				temp=temp->next;
			}
			temp->next=newnode;
		}
	}
	fclose(fp);
}

