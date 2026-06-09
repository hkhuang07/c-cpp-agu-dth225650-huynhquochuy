#include<stdio.h>
#include<math.h>
#include<string.h>
struct nhanvien
{
	char msnv[10];
	char hoten[30];
	int sosp;
	char xeploai[12];
	float luong;
};
void Tinhluong( nhanvien &nv)
{
	nv.luong=nv.sosp*10000;
}
void Nhap1nv(nhanvien &nv)
{
	printf("Nhap ma so nhan vien: \n"); fflush(stdin); gets(nv.msnv);
	printf("Nhap ho ten nhan vien: \n"); fflush(stdin); gets(nv.hoten);
	printf("Nhap so san pham cua nhan vien: \n"); scanf("%d",&nv.sosp);
	Tinhluong(nv);
}
void Xeploai(nhanvien a[],int n)
{
	for(int i=0; i<n;i++)
	{
		if(a[i].sosp>=100)
		{strcpy(a[i].xeploai,"Xuat Sac");}
		if(a[i].sosp>=80&&a[i].sosp<=99)
		{strcpy(a[i].xeploai,"Tot");}
		if(a[i].sosp>=60&&a[i].sosp<=79)
		{strcpy(a[i].xeploai,"Dat");}
		if(a[i].sosp<60)
		{strcpy(a[i].xeploai,"Chua Dat");}
	}
}
void Nhapnv(nhanvien a[],int n)
{
	for(int i=0;i<n;i++)
	{
		printf("Nhap thong tin nhan vien thu %d: \n",i+1);
		Nhap1nv(a[i]);
		Xeploai(a,n);
	}
}
void Xuat1nv(nhanvien nv)
{
	printf("Ma so cua nhan vien: %s\n",nv.msnv);
	printf("Ho ten cua nhan vien: %s\n",nv.hoten);
	printf("So san phan cua nhan vien: %d\n",nv.sosp);
	printf("Xep loai nhan vien: %s\n",nv.xeploai);
	printf("Luong cua nhan vien: %f\n",nv.luong);
}
void Xuatnv(nhanvien a[], int n)
{
	for(int i=0;i<n;i++)
	{
		Xuat1nv(a[i]);
	}
}
float TinhTBC(nhanvien a[],int n)
{
	float s=0;
	for(int i=0;i<n;i++)
		s=s+a[i].luong;
	return (float)s/n;
}
void TimNVXS(nhanvien a[],int n)
{
	for(int i=0;i<n;i++)
	{
		if(strcmp(a[i].xeploai,"Xuat Sac")==0)
		{
			printf("Nhan vien thu %d: \n",i+1);
			Xuat1nv(a[i]);
		}
	}
}
void TimNV(nhanvien a[],int n)
{
	int dem=0;
	char htnvct[30];
	printf("Nhap ho ten nhan vien can tim: \n"); 
	fflush(stdin); gets(htnvct);
	for(int i=0;i<n;i++)
	{
		if(strcmp(a[i].hoten,htnvct)==0)
		{
			Xuat1nv(a[i]);
			dem++;}
	}if(dem==0) printf("Nhan vien can tim khong co trong danh sach.\n");
	
}
int DemSP(nhanvien a[],int n)
{
	int dem=0,slspct;
	printf("Nhap so luong san pham toi thieu: "); scanf("%d",&slspct);
	for(int i=0;i<n;i++)
	{
		if(a[i].sosp>=slspct)
			dem++;
	}
	return dem;
}
void SXTheoTen(nhanvien a[],int n)
{
	for(int i=0;i<n;i++)
		for(int j=0;j<n;j++)
			{
			if(strcmp(a[i].hoten,a[j].hoten)>0)
				{
					a[i]=a[j];
					a[j]=_nv;
				} Xuat1nv(a[i]);
			}
}
int main()
{	//Khai bao
	nhanvien a[100]; int n;
	//Nhap 
	printf("Nhap so nhan vien cua danh sach: \n"); scanf("%d",&n);
	Nhapnv(a,n);
	printf("---------------------------------\n");
	//In
	Xuatnv(a,n);
	printf("-----TINH TRUNG BINH CONG LUONG NHAN VIEN-----\n");
		float tbcluong=TinhTBC(a,n);
		printf("TBC Luong: %2f\n",tbcluong);
	printf("------TIM NHAN VIEN XUAT SAC------\n");
		TimNVXS(a,n);
	printf("------TIM NHAN VIEN THEO HO TEN-------\n");
		TimNV(a,n);
	int slnv=DemSP(a,n);
	printf("-----SO LUONG NHAN VIEN CO SAN PHAM TOI THIEU: %d\n",slnv);
	printf("-----SAP XEP NHAN VIEN THEO TEN-----/n");
	SXTheoTen(a,n);
	
}

