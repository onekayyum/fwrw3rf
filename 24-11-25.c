//
#include<stdio.h>
#include<conio.h>
void main()
{
	int a;
	printf("enter the percentage :");
	scanf("%d",&a);
	if(a>=60)
	{
		printf("1st devision \n");
	}
	else if((a>=48)&&(a<=59))
	{
		printf("second devision \n");
	}
	else if((a>=37)&&(a<=47))
	{
		printf("second devision \n");
	}
	else if(a==36)
	{
		printf("pass \n");
	}
	else
	{
		printf("fail \n");
	}
	getch();
}
