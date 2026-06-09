//Bai 8.2 cau truc mang xe hai banh
#include<stdio.h>
#include<string.h>
struct QLXe
{
char Bangso[10];
char Hangsx[40];
int Namsx;
float Giatien;
};

void NhapXe(QLXe &xe)
{
int nsx;
float t;
printf("\Nhap Bangso: ");
fflush(stdin);
gets(xe.Bangso);
printf("\nNhap Hang sx: ");fflush(stdin); gets(xe.Hangsx);
printf("\nNhap nam sx: "); scanf("%d",&nsx); xe.Namsx=nsx;
printf("\nNhap gia tien: "); scanf("%f",&t); xe.Giatien=t;
}

void XuatXe(QLXe xe)
{
printf("\n Bang so : %s ", xe.Bangso);
printf("- Hang sx: %s ", xe.Hangsx);
printf("- Nam sx: 4%d", xe.Namsx);
printf("- Gia tien: %0.2f",xe.Giatien);
}

void NhapMang(QLXe a[], int n)
{
for(int i=0;i<n;i++)
NhapXe(a[i]);
printf("\n");
}
void XuatMang(QLXe a[],int n)
{
for(int i=0;i<n;i++)
XuatXe(a[i]);
printf("\n");
}
void LietKeXeSx2010(QLXe a[],int n)
{
for(int i=0;i<n;i++)
if(a[i].Namsx==2010)
XuatXe(a[i]);
printf("\n");
}
int TongGiaTien(QLXe a[], int n)
{
int tgt=0;
for(int i=0;i<n;i++)
tgt=tgt+a[i].Giatien;
return tgt;
}
int Sl_XeHangSx(QLXe a[], int n, char hsx[40])
{
int d=0;
for(int i=0;i<n;i++)
if(strcmp(hsx,a[i].Hangsx)==0)
d++;
return d;
}
void Sx_Theo_Bangso(QLXe a[], int n)
{
QLXe t;
for(int i=0;i<n-1;i++)
for(int j=i+1;j<n;j++)
if(strcmp(a[i].Bangso,a[j].Bangso)>0)
{
t=a[i];a[i]=a[j]; a[j]=t;
}
}
int main()
{
QLXe mangxe[100];
int n;
char hsxct[40];

printf("\nDanh sach co bao nhieu xe: "); scanf("%d",&n);
NhapMang(mangxe, n);
printf("\nDanh sach xe vua nhap: \n");
XuatMang(mangxe, n);
printf("\nNhung xe duoc sx vao nam 2010: \n");
LietKeXeSx2010(mangxe, n);
printf("\nTong gia tien cac xe trong ds = %d", TongGiaTien(mangxe,n));
fflush(stdin);
printf("\nNhap hang xe can dem so luong "); gets(hsxct);
if(Sl_XeHangSx(mangxe,n,hsxct)==0)
printf("\nKhong co xe cua hang %s trong danh sach \n",hsxct);
else
printf("\nCo %d xe cua hang %s trong danh sach \n", Sl_XeHangSx(mangxe,n,hsxct),hsxct);
printf("\nDanh sach xe duoc sx theo Bang so: \n ");
Sx_Theo_Bangso(mangxe,n);
XuatMang(mangxe,n);
}


