#include<stdio.h>
int main()
{
	int n,m,ucln;
	printf("Nhap n: \n"); scanf("%d",&n);
	printf("Nhap m: \n"); scanf("%d",&m);
	for(int i=1;i<=n&&i<=m;i++)
	{
		if(n%i==0&&m%i==0)
		{
		ucln=i;	
		}	
	}
	printf("Vay %d la uoc chung lon nhat cua n va m",ucln);
}
