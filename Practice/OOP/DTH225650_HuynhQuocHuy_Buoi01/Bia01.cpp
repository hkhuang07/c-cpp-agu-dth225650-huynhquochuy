#include<stdio.h>
#include<iostream>
#include<math.h>
#include<string.h>
using namespace std;
void InputArray(int a[],int n);
void OutputArray(int a[], int n);
int LinerSearch(int a[], int n, int x);
int BinarySearch(int a[], int n, int x);

int main()
{
	int a[32]; int i=0; int n,x;
	printf("Input Quantity of Element: ");
	scanf("%d",&n);
	
	InputArray(a,n);
	printf("===========================\n");
	OutputArray(a,n);
	
	int otp;int p=(-1);
	printf("\nInput Position You Want To Find: ");
	scanf("%d",&x);
	
	printf("\nChoose Your Otp: 1.LinerSearch 2.BinarySearch: ");
	scanf("%d",&otp);

	switch(otp)
	{
		case 1: p=LinerSearch(a,n,x); break;
		case 2: p=BinarySearch(a,n,x); break;	
	}
	if(p==(-1))
		printf("Don't Find Position You Want to Find ");
	else
		printf("Yourt Position In Element: d%",p);
	return -1;
	
}

void InputArray(int a[],int n)
{
	printf("Input Array: \n");
	for(int i=0;i<n;i++)
	{
		printf("Input Element %d: ",i);
		scanf("%d",&a[i]);
	}
}
void OutputArray(int a[], int n)
{
	for(int i=0;i<n;i++)
	{
		printf("/nElement %d: %d ",i,a[i]);
	}
}
int LinerSearch(int a[], int n, int x)
{
	int i=0;
	while((i<n)&&(a[i]!=x))
	{
		i++;
	}
	if(i==n)
		return -1;
	else
		return i;
		
}
int BinarySearch(int a[], int n, int x)
{
	int left=1, right=n-1;int mid;
	do
	{
		mid=(left+right)/2;
		if(a[mid]==x)
			return mid;
		else
		{
			if(x<a[mid])
				mid=right-1;
			else
				mid=left+1;		
		}
	}while(left<=right);
	return -1;
}



