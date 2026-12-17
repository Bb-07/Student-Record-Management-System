#include"header.c"

struct student *head =NULL;

int main()
{
	char ch;
	stud_load();
	while(1)
	{
		system("clear");
		printf("\n\t **** STUDENT RECORD MENU ****\n");
		printf("\t+------------------------------+\n");
		printf("\t| A/a : Add new record         |\n");
                printf("\t| D/d : Delete a Record        |\n");
                printf("\t| S/s : Show the list          |\n");
                printf("\t| M/m : Modify a record        |\n");
                printf("\t| V/v : Save                   |\n");
                printf("\t| T/t : Sort the list          |\n");
                printf("\t| E/e : Exit                   |\n");
		printf("\t+------------------------------+\n");

                printf("\nEnter your choice: ");
		scanf(" %c",&ch);

		switch(ch)
		{
			case 'A': 
			case 'a':
				system("clear");
				stud_add();
				while(getchar()!='\n');
				printf("\nPress enter to continue\n");
				getchar();
				break;

			case 'D':
			case 'd':
				system("clear");
				stud_del();
				while(getchar()!='\n');
				printf("\nPress enter to continue\n");
				getchar();
				break;

			case 'S':
			case 's':
				system("clear");
				stud_show();				
				while(getchar()!='\n');
				printf("\nPress enter to continue\n");
				getchar();
				break;

			case 'M':
			case 'm':
				system("clear");
				stud_modify();
				while(getchar()!='\n');
				printf("\nPress enter to continue\n");
				getchar();
				break;

			case 'V':
			case 'v':
				system("clear");
				stud_save();
				while(getchar()!='\n');
				printf("\nPress enter to continue\n");
				getchar();
				break;

			case 'T':
			case 't':
				system("clear");
				stud_sort();
				while(getchar()!='\n');
				printf("\nPress enter to continue\n");
				getchar();
				break;

			case 'E':
			case 'e':
			{
				system("clear");
				char choice;

				printf("S/s: save and exit\n");
				printf("E/e: Exit without saving\n");
				printf("enter your choice: ");
				scanf(" %c",&choice);
				
				if(choice == 'S' || choice == 's')
				{
					stud_save();
					return 0;
				}
				else if(choice == 'E' || choice == 'e')
				{
					return 0;
				}
				else
				{
					printf("Invalid choice\n");
				}
				break;
			}
			default:
				system("clear");
				printf("Invalid choice\n");
				while(getchar()!='\n');
				printf("\nPress enter to continue\n");
				getchar();
				break;
		}
	}
	return 0;
}

