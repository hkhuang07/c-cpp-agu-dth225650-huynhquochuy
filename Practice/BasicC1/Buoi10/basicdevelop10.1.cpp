#include<stdio.h>
#define MAX 100
//Ham main
int main()
{
	//Khai bao
	int arr[MAX];
	int n,i;
	//Nhap
	do
	{
		printf("Nhap vao so phan tu cua danh sach: ");
		scanf("%d",&n);
	}
		while(n<=0);
	printf("Nhap gia tri danh sach: \n");
	for(i=0;i<n;i++)
	{
		printf(" Nhap phan tu thu %d: ",i+1);
		scanf("%d",&arr[i]);
	}	 
//Ghi danh sach so nguyen vao file dulieu
	FILE *fo=fopen("dulieu.txt","wt");
	if(fo!=NULL)	
	{
		for(int i=0;i<n;i++)
		{
			printf("Ghi phan tu thu arr[%d]=%d vao file\n",i+1,arr[i]);
			fprintf(fo,"%d",arr[i]);
		}
		fprintf(fo,"\n");
	}
	printf("\n");
//Tinh tong cac phan tu		
	printf("-----TONG CAC PHAN TU---------\n");
	int s;
	for(int i=0;i<n;i++)
	{
		s=s+arr[i];
	}
	printf(" Tong cac phan tu la: %d  \n",s);
	printf("Ghi phan tong %d vao file\n",s);
	fprintf(fo,"%d",s);
	printf("\n");
//Tim max cac phan tu
	printf("----GIA TRI LON NHAT CUA CAC PHAN TU---------\n");
	int max;
	max=arr[0];
	for(int i=0;i<n;i++)
	{
		if(arr[i]>max)
		max=arr[i];
	}
	printf("Gia tri phan tu nho nhat la : %d \n",max);
	printf("Ghi phan phan tu nho nhat %d vao file\n",max);
	fprintf(fo,"%d",max);
	printf("\n");
//In danh sach cac phan tu trong file
	printf("--------DANH SACH CAC PHAN TU TRONG FILE--------\n");
	for(int i=0;i<n;i++)
	{
		printf("- %d\n",arr[i]);
		fprintf(fo,"%d",arr[i]);
	}
	fprintf(fo,"\n");
	printf("\n");
//Sap xep cac phan tu tang dan
	printf("----SAP XEP CAC PHAN TU TANG DAN--------\n");
	int tg;
	for(int i=0;i<n;i++){
		for(int j=i+1;j<n;j++){
			if(arr[i]>arr[j]){
				tg=arr[i];
				arr[i]=arr[j];
				arr[j]=tg;
			}
		}
	}
	for(int i=0;i<n;i++)
	{
	printf("- %d \n",arr[i]);
	fprintf(fo,"%d",arr[i]);
	}
	fprintf(fo,"\n");
	printf("\n");
	
}

