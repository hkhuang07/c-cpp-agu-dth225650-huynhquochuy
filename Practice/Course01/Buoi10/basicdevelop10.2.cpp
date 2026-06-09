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
		printf("Nhap so phan tu cua danh sach: \n");
		scanf("%d",&n);
	}
	while(n<=0);
	printf("Nhap gia tri cho danh sach: \n");
	for(int i=0; i<n;i++)
	{
		printf("Nhap gia tri phan tu thu %d cua danh sach: \n",i+1);
		scanf("%d",&arr[i]);
	}
	//Ghi danh sach so nguyen vao file dulieu
	FILE *fo=fopen("dulieu2.txt","wt");
	if(fo!=NULL)
	{
		for(int i=0;i<n;i++)
		{
			printf("Ghi nhan phan tu thu arr[%d] = %d vao file \n",i+1,arr[i]);
			fprintf(fo,"%d",arr[i]);
		}
	fprintf(fo,"\n");	
	}
	printf("\n");
	//Tinh tong cac phan tu va ghi nhan vao file tong
	printf("-------TINH TONG CAC PHAN TU----------\n");
	int s;
 	for(int i=0;i<n;i++)
	{
		s=s+arr[i];
	}
	printf(" Tong cac phan tu la: %d \n",s);
	FILE *fe=fopen("tong.txt","wt");
	printf("Ghi nhan tong %d cua danh sach vao file tong \n",s);
	fprintf(fe,"%d",s);
	fprintf(fe,"\n");
	printf("\n");
	//Sap xep cac phan tu tang dan roi ghi ket qua vao tap tin khac
	printf("------SAP XEP CAC PHAN TU TANG DAN ROI LUU VAO FILE-------\n");
	FILE *fa=fopen("sapxep.txt","wt");
	int tg;
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			if(arr[i]<arr[j])
			{
				tg=arr[i];
				arr[i]=arr[j];
				arr[j]=tg;
			}
		}	
	}
	printf("Cac phan tu sau khi sap xep: \n");
	for(int i=0;i<n;i++)
		printf("%5d \n",arr[i]);
	printf("Ghi nhan cac phan tu sau khi sap xep vao file sapxep \n");
	for(int i=0;i<n;i++)
	{
		fprintf(fa,"%d\t",arr[i]);
	    fprintf(fa,"\n");
	}
	printf("\n");
	//Loc so chan ghi vao file chiahetcho2
	printf("------LOC SO CHAN VAO TAP TIN KHAC------\n");
	FILE *fu=fopen("chiahetcho2.txt","wt");
	for(int i=0;i<n;i++)
	{
		if(arr[i]%2==0)
		{
			printf("Ghi nhan phan tu chia het cho 2 thu arr[%d]=%d vao file chihetcho2 \n",i+1,arr[i]);
			fprintf(fu,"%d",arr[i]);
		}
	fprintf(fu,"\n");	
	}
	
	
}

