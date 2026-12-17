#include"header.c"

void stud_sort()
{
	struct student *temp;
	struct student **arr;

	int count=0;
	int i,j,index;
	int size =sizeof(struct student)-sizeof(struct student *);
	struct student swp;
	char ch;

	if(head == NULL)
	{
		printf("No Records Available\n");
		return;
	}

	printf("\nN/n : sort by name\n");
	printf("P/p : sort by percentage\n");

	printf("Enter the choice: ");
	scanf(" %c",&ch);

	temp=head;

	while(temp!=NULL)
	{
		count++;
		temp=temp->next;
	}

	arr= malloc(count*sizeof(struct student *));
	if(arr==NULL)
	{
		printf("Memory allocation failed\n");
		return;
	}

	temp=head;

	for(i=0;i<count;i++)
	{
		arr[i]=temp;
		temp=temp->next;
	}

	for(i=0;i<count-1;i++)
	{
		index=i;

		for(j=i+1;j<count;j++)
		{
			if(ch=='N'||ch=='n')
			{
				if(strcmp(arr[index]->name,arr[j]->name)>0)
				{
					index=j;
				}
			}
			else if(ch== 'P'||ch=='p')
			{
				if(arr[index]->percentage<arr[j]->percentage)
				{
					index=j;
				}
			}
		}

		if(index!=i)
		{
			memcpy(&swp,arr[index],size);
			memcpy(arr[index],arr[i],size);
			memcpy(arr[i],&swp,size);
		}
	}

	free(arr);
	arr=NULL;

	printf("\nRecords Sorted Successfully!\n");

	stud_show();
}

