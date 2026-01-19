//c language program which display the size of different data type
#include<stdio.h>
#include<conio.h>
void main()
{
	/*int a,b;
	a=30;
	printf("value a: %d \n",a);*/
	printf("int size in RAM : %d byte \n",sizeof(int));
	printf("flote size in RAM : %d byte \n",sizeof(float));
	printf("char size in RAM : %d byte \n",sizeof(char));
	printf("double size in RAM : %d byte \n",sizeof(double));
	getch();
}
