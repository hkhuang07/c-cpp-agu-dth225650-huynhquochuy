#include<stdio.h>
#include<math.h>
struct Phanso
{
	int Tuso;
	int Mauso;
};
void NhapPS(Phanso &ps);
void XuatPS(Phanso ps);
int Uscln(int x, int y);
void RutgonPS(Phanso &ps);
void ChuanHoaPS(Phanso &ps);

Phanso CongPS(Phanso ps1,Phanso ps2);
Phanso TichPS(Phanso ps1,Phanso ps2);
Phanso HieuPS(Phanso ps1,Phanso ps2);
Phanso ThuongPS(Phanso ps1,Phanso ps2);

int main()
{
	Phanso ps1,ps2,psTong,psHieu,psTich,psThuong;
	printf("\nNhap phan so thu 1: "); NhapPS(ps1);
	printf("\nNhap phan so thu 2: "); NhapPS(ps2);
	printf("\nHai phan so vua nhap: ");
	XuatPS(ps1);
	XuatPS(ps2);
	
	printf("\nHai phan so sau khi rut gon: \n");
	RutgonPS(ps1);
	RutgonPS(ps2);
	XuatPS(ps1);
	XuatPS(ps2);
	
	printf("\nHai phan so sau khi chuan hoa: \n");
	ChuanHoaPS(ps1);
	ChuanHoaPS(ps2);
	XuatPS(ps1);
	XuatPS(ps2);
	
	printf("\nTong hai phan so: ");
	psTong=CongPS(ps1,ps2);
	XuatPS(psTong);
	
	printf("\nHieu hai phan so: ");
	psHieu=HieuPS(ps1,ps2);
	XuatPS(psHieu);
	
	printf("\nTich hai phan so: ");
	psTich=TichPS(ps1,ps2);
	XuatPS(psTich);
	
	printf("\nThuong hai phan so: ");
	psThuong=ThuongPS(ps1,ps2);
	XuatPS(psThuong);
}

void NhapPS(Phanso &ps)
{
	//int t,m;
	printf("\nNhap tu so: "); scanf("%d",&ps.Tuso);
	do	
	{	
		printf("Nhap mau so: "); scanf("%d",&ps.Mauso);	
	}while(ps.Mauso==0);
	//ps.Tuso=t;
	//ps.Mauso=;
}

void XuatPS(Phanso ps)
{
		printf("(%d/%d)",ps.Tuso,ps.Mauso);	
}

int Uscln(int x, int y)
{
	int a=abs(x);
	int b=abs(y);
	if (a==b) return a;
	else
	{
		while(a!=0 && b!=0)
		{
			if(a>b) a-=b;
			else b-=a;
		}
		if(a==0) return b;
		else return a;
	}
}

void RutgonPS(Phanso &ps)
{
	Phanso t;
	int k = Uscln(ps.Tuso,ps.Mauso);
	t.Tuso=ps.Tuso/k;
	t.Mauso=ps.Mauso/k;
	ps=t;
}

void ChuanHoaPS(Phanso &ps)
{
	int ts=ps.Tuso;
	int ms=ps.Mauso;
	if(ts*ms<0)
		if(ms<0)
		{
			ps.Tuso=abs(ts);
			ps.Mauso=abs(ms);	
		}
}

Phanso CongPS(Phanso ps1, Phanso ps2)
{
	Phanso t;
	t.Tuso=ps1.Tuso*ps2.Mauso+ps1.Mauso*ps2.Tuso;
	t.Mauso=ps1.Mauso*ps2.Mauso;
	return t;
}

Phanso HieuPS(Phanso ps1,Phanso ps2)
{
	Phanso t;
	t.Tuso=ps1.Tuso*ps2.Mauso-ps1.Mauso*ps2.Tuso;
	t.Mauso=ps1.Mauso*ps2.Mauso;
	return t;
}

Phanso TichPS(Phanso ps1, Phanso ps2)
{
	Phanso t;
	t.Tuso=ps1.Tuso*ps2.Tuso;
	t.Mauso=ps1.Mauso*ps2.Mauso;
	return t;
}

Phanso ThuongPS(Phanso ps1, Phanso ps2)
{
	Phanso t;
	t.Mauso=ps1.Mauso*ps2.Tuso;
	t.Tuso=ps1.Tuso*ps2.Mauso;
	return t;
}

