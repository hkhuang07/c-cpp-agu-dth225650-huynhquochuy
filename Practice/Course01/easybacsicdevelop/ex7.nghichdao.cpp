#include<stdio.h>
int main()
{
	int n,nd=0;
	printf("Nhap n: \n"); scanf("%d",&n);
	while(n>0)
	{
		nd=nd*10+n%10;
		n=n/10;
	}
	printf("Gia tri nghich da cua n la: %d\n",nd);
}
