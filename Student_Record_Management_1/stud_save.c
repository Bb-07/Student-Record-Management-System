#include"header.c"

void stud_save()
{
	FILE *fp;
	struct student *temp;

	fp=fopen("student.dat","w");

	if(fp==NULL)
	{
		printf("File doesnt exist\n");
		return;
	}
	temp=head;

	while(temp!=NULL)
	{
		fprintf(fp,"%d %s %f\n",temp->roll,temp->name,temp->percentage);
		temp= temp->next;
	}

	fclose(fp);

	printf("Record Saved Successfully\n");
}


