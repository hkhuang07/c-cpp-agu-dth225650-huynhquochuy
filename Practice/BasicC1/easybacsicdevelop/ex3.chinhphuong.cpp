#include<stdio.h>
#include<math.h>
int main()
{
	int n,t;
	printf("Nhap n: \n"); scanf("%d",&n);
	if(n>0)
	{
	t=sqrt(n);
	if(t*t==n)
		printf("%d la so chinh phuong\n",n);
	else
		printf("%d khong la so chinh phuong\n",n);
	}
}
