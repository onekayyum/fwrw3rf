#include<stdio.h>
#include<conio.h>
void main()
{
  int a,b;
  printf("enter 1st number :");
  scanf("%d",&a);
  printf("enter 2nd number:");
  scanf("%d",&b);
  if (a==b)
  {
  	printf("both number are equal \n");
  }
  if(a!=b)
  {
  	printf("both number are not equal \n");
  } 
  if(a>b)
  {
  	printf("a is greater than b \n");
  }
  if(a<b)
  {
  	printf(" a is less than b \n");
  }
   getch();
}
