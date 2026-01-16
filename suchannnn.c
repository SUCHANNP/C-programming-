#include<stdio.h>
int main()
{
	int i;
	int n;
		int c=1;
	printf("Enter the no of number");
	scanf("%d",&n);
	int a[n];
	for(i=0;i<n;i++)
	{
		printf("Enter the %d no",i+1);
		scanf("%d",&a[i]);
	
		c=c*a[i];
		
	}
	printf("the hisab is %d",c);
}
