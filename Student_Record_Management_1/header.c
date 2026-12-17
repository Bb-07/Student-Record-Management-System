#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct student
{
	int roll;
	char name[30];
	float percentage;
	struct student *next;
};

extern struct student *head;

void stud_add();
void stud_del();
void stud_show();
void stud_modify();
void stud_save();
void stud_load();
void stud_sort();

