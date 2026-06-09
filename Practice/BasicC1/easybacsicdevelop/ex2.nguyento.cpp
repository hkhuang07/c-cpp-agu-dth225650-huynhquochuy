#include<stdio.h>
#include<math.h>
int main()
{
	int n,nt=1;
	printf("Nhap n: \n"); 
	scanf("%d",&n);
	for(int i=2;i<=sqrt(n);i++)
	{
		if(n%i==0)
		nt=0; break;
	}
	if(nt==0)
		printf("%d khong la so nguyen to.\n",n);
	else
		printf("%d la so nguyen to.\n",n);
}
