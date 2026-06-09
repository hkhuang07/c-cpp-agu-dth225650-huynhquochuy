#include<stdio.h>
int main()
{
	int n,s=0;
	do
	{
		printf("Nhap n \n");scanf("%d",&n);
		s+=n;
	}while(s<100);
	printf("%d la tong cuoi cung.\n",s);
}
