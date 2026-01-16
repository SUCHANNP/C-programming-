#include<stdio.h>
struct employee{
	int id;
	char name[20];
	int salary;
}s[5];
int main()
{
	int i;
	for(i=0;i<5;i++)
	{
		printf("Enter the id name salary of the employee no %d",i+1);
		scanf("%d%s%d",&s[i].id,s[i].name,&s[i].salary);
	}
	printf("The employee of salary ranges from 25 thousand to 40 thousand are: \n");
	printf("ID \t\t Name \t\t Salary\n");
	for(i=0;i<5;i++){
		if(s[i].salary>25000&&s[i].salary<40000)
		{
			printf("%d\t\t%s\t\t%d\t\t",s[i].id,s[i].name,s[i].salary);
		}
	}
}
