// c language programming to understand goto state
#include<stdio.h>
#include<conio.h>
void main()
{
	printf("1st statement \n");
	printf("2nd statement \n");
	goto ankur;
	printf("3rd statement \n");
	printf("4th statement \n");
	goto ram;
	printf("5th statement \n");
	ankur:
	printf("6th statement \n");
	ram:
	printf("7th statement \n");
	printf("8th statement \n");
}
