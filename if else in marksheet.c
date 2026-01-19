// c languae program to understand if and else statement
#include<stdio.h>
#include<conio.h>
void main()
{
	int a;
	printf("etrer the percentage :");
	scanf("%d",&a);
	if(60>=a)
	{
		printf("1st division \n");
	}
	else if ((48>=a)&&(59<a))
	{
		printf("2nd division \n");
	}
	else if ((37>=a)&&(47<a))
	{
		printf(" 3rd division \n");
	}
	else if ((36==a)&&(37<=a))
	{
		printf(" pass \n");
	}
	else
	{
		printf("fail");
	}
}
