#include<stdio.h>
int main()
{
	int n;
	printf("Nhap n: \n"); scanf("%d",&n);
	if(n<0||n>100)
	{
		do
		{
			printf("Gia tri can nhap lon hon 0 va be hon 100, moi nhap lai:\n");
			scanf("%d",&n);
		}while(n<0||n>100);
	}
	printf("Gia tri cua n la: %d",n);
}
