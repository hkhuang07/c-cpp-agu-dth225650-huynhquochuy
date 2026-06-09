//V02 - Lop MangPhanSo co cac doi tuong la Phan so
#include <conio.h>
#include <stdio.h>
#include <math.h>
#include <iomanip>
#include <iostream>
using namespace  std;
class PhanSo
{
	private:
		int Tuso;
		int Mauso;
	public:
		PhanSo();
		PhanSo(int, int);
		PhanSo(const PhanSo&);
		void Nhap();
		void Xuat();
		int XetDau();

		int getMauso();
		int getTuso();
		void setTuso(int t);
		void setMauso(int m);
	
		int Uscln(int a, int b);
		int Bscnn(int a, int b);
	
   		void RutGon();
   		void GiaiRutGon();
		float GiatriPS();
	
		//Phuong thuc tinh toan
		PhanSo Cong(PhanSo ps);
		PhanSo Tru(PhanSo ps);
		PhanSo Nhan(PhanSo ps);
		PhanSo Chia(PhanSo ps);
	
		//Nhap - Xuat bang luong
		friend istream& operator >> (istream &is, PhanSo &p);
		friend ostream& operator << (ostream &os, PhanSo &p);
	
		
		//Cac phep toan dung Toan tu
		PhanSo operator+(PhanSo);
		PhanSo operator-(PhanSo);
		PhanSo operator*(PhanSo);
		PhanSo operator/(PhanSo);
	
		//Toan tu So sanh
		int operator > (PhanSo);
		int operator < (PhanSo);
		int operator >= (PhanSo);
		int operator <= (PhanSo);
		int operator == (PhanSo);
		int operator != (PhanSo);

		//Cac phep toan dung Toan tu - Ham ban
		friend PhanSo Cong (PhanSo p1,PhanSo p2);
		friend PhanSo Tru (PhanSo p1,PhanSo p2);
		friend PhanSo Nhan (PhanSo p1,PhanSo p2);
		friend PhanSo Chia (PhanSo p1,PhanSo p2);
	
	
		int KtDuong();
};

class MangPhanSo
{
	private:
		PhanSo a[100];
		int n;
	public:
		void Nhap();
		void Xuat();
		void Nhohon1();
		int DemDuong();
		int Checkmau1();
		void Xuatmau1();
		float Sum();
		float TBCDuong();
		void Sort();
		void SortTS();
		void SortMS();

		
};

int main()
{
	MangPhanSo x;
	PhanSo psmin, psmax;
	//Nhap danh sach
	
	cout<<"Nhap thong tin cac Phan so trong Mang: ";
	x.Nhap();
	cout<<"Thong tin cac Phan so trong Mang: ";
	x.Xuat();
	
	int kq = x.DemDuong();
	cout << "\nSo luong phan so duong  " << kq;
	cout<<endl;
	
	x.Nhohon1();
		
	if(x.Checkmau1()==1)
		cout<<"\nMau so cac phan so trong mang deu bang 1\n";
	else
		cout<<"\nMau so cac phan so trong mang khong hoan toan bang 1\n";
	
	cout<<"\nCac phan so co mau so bang 1: \n";
	x.Xuatmau1();

	float s=x.Sum();
	cout<<"\nTong cac phan so trong mang phan so: "<<s<<"\n"; 
	
	float avg=x.TBCDuong();
	cout<<"\nKet qua trung binh cong cac so duong la: "<<avg<<"\n";
	
	x.Sort();
	cout<<"\nMang phan so sau khi sap xep : "; x.Xuat();
	x.SortMS();
	cout<<"\nMang phan so tang dan theo mau so: "; x.Xuat();
	x.SortTS();
	cout<<"\nMang phan so tang dan theo tu so: "; x.Xuat();
	
	getch();
	return 1;
}

PhanSo::PhanSo()
{
	Tuso = 0;	Mauso = 1;
}

PhanSo::PhanSo(const PhanSo &p)
{
	Tuso = p.Tuso;	Mauso = p.Mauso;
}

PhanSo::PhanSo(int t, int m)
{
	Tuso = t; Mauso = m;
}
int PhanSo::getMauso()
{
	return Mauso;
}
int PhanSo::getTuso()
{
	return Tuso;
}
void PhanSo::setMauso(int m)
{
	Mauso= m;
}
void PhanSo::setTuso(int t)
{
	Tuso=t;
}
void PhanSo::Nhap()
{
	cout<<"\n Nhap Tu so "; cin>>Tuso;
	cout<<"\n Nhap Mau so "; cin>>Mauso;
	while(Mauso==0)
	{
		cout<<"\n Mau so phai khac 0 - Nhap lai Mau so : ";cin>>Mauso;
	};
}

int PhanSo::XetDau()
{
	if(Tuso*Mauso>0)
		return 1;
	if(Tuso*Mauso<0)
		return -1;
	return 0;
}

void PhanSo::Xuat()
{
	if (XetDau()==-1 )
		if (Mauso<0) 
		{
			Tuso= Tuso*(-1); 
			Mauso=abs(Mauso);
		}
		if (XetDau()==1)
			if (Tuso<0)
			{
				Tuso= abs(Tuso);
				Mauso=abs(Mauso);
			}
	cout<<Tuso<<"/"<<Mauso<<" ";
}

//int k= Uscln(Tuso,Mauso);
int PhanSo::Uscln(int a, int b)
{
	a=abs(a);
	b=abs(b);
	if (a == b) return a;
	else
	{
		while(a!=0 && b!=0)
		{
			if (a>b) a-=b;
			else b-=a;
		}
		if(a==0) return b;
		else return a;
	}
}


int PhanSo::Bscnn(int a, int b)
{
	int k = Uscln(a,b);
	return a*b/k;
}

//b.RutGon(); b.Xuat();
void PhanSo::RutGon()
{
	int k = Uscln(Tuso,Mauso);
	Tuso = Tuso/k;
	Mauso = Mauso/k;
}
void PhanSo::GiaiRutGon()
{
	int k = Uscln(Tuso,Mauso);
	Tuso = Tuso*k;
	Mauso = Mauso*k;
}


float PhanSo::GiatriPS()
{
	return (float) (Tuso)/(float)(Mauso);
}


int PhanSo::KtDuong()
{
	if (Tuso*Mauso > 0)
		return 1;
	return 0;
}

PhanSo PhanSo::Cong(PhanSo ps)
{
	PhanSo tam;
	tam.Tuso=Tuso*ps.Mauso+Mauso*ps.Tuso;
	tam.Mauso=Mauso*ps.Mauso;
	return tam;
}
PhanSo PhanSo::Tru(PhanSo ps)
{
	PhanSo tam;
	tam.Tuso=Tuso*ps.Mauso-Mauso*ps.Tuso;
	tam.Mauso=Mauso*ps.Mauso;
	return tam;
}
PhanSo PhanSo::Nhan(PhanSo ps)
{
	PhanSo tam;
	tam.Tuso=Tuso*ps.Tuso;
	tam.Mauso=Mauso*ps.Mauso;
	return tam;
}
PhanSo PhanSo::Chia(PhanSo ps)
{
	PhanSo tam;
	tam.Tuso=Tuso*ps.Mauso;
	tam.Mauso=Mauso*ps.Tuso;
	return tam;
}
PhanSo PhanSo::operator + (PhanSo ps)
{
	PhanSo tam;
	tam.Tuso=Tuso*ps.Mauso+Mauso*ps.Tuso;
	tam.Mauso=Mauso*ps.Mauso;
	return tam;
}
PhanSo PhanSo::operator - (PhanSo ps)
{
	PhanSo tam;
	tam.Tuso=Tuso*ps.Mauso-Mauso*ps.Tuso;
	tam.Mauso=Mauso*ps.Mauso;
	return tam;
}
PhanSo PhanSo::operator * (PhanSo ps)
{
	PhanSo tam;
	tam.Tuso=Tuso*ps.Tuso;
	tam.Mauso=Mauso*ps.Mauso;
	return tam;
}
PhanSo PhanSo::operator / (PhanSo ps)
{
	PhanSo tam;
	tam.Tuso=Tuso*ps.Mauso;
	tam.Mauso=Mauso*ps.Tuso;
	return tam;
}
int PhanSo::operator > (PhanSo p)
{
	if(GiatriPS() > p.GiatriPS())
		return 1;
	else
		return 0;
}
int PhanSo::operator < (PhanSo p)
{
	if(GiatriPS() < p.GiatriPS())
		return 1;
	else
		return 0;
}
int PhanSo::operator >= (PhanSo p)
{
	if(GiatriPS() >= p.GiatriPS())
		return 1;
	else
		return 0;
}
int PhanSo::operator <= (PhanSo p)
{
	if(GiatriPS() <= p.GiatriPS())
		return 1;
	else
		return 0;
}
int PhanSo::operator == (PhanSo p)
{
	if(GiatriPS() == p.GiatriPS())
		return 1;
	else
		return 0;
}
int PhanSo::operator != (PhanSo p)
{
	if(GiatriPS() != p.GiatriPS())
		return 1;
	else
		return 0;
}
//CAC PHUONG THUC THUOC LOP MangPhanSo
void MangPhanSo::Nhap()
{
	cout <<"\nNhap n : "; cin >> n;
	for (int i=0;i<n;i++)
	{
		cout<<"Nhap a["<<i<<"]: ";
		a[i].Nhap();
	}
}

void MangPhanSo::Xuat()
{
	for (int i=0;i<n;i++)
	{
		a[i].Xuat();
		cout << " ";
	}
}
int MangPhanSo::DemDuong()
{
	int dem=0;
	for(int i=0;i<n;i++)
	{
		if(a[i].KtDuong()==1)
			dem++;
	}
	return dem;
}
int MangPhanSo::Checkmau1()
{ 	 
	for(int i=0;i<n;i++)
	{
		a[i].RutGon();
		if(a[i].getMauso()!=1)
			return -1;
	}
	return 1;
}

void MangPhanSo::Xuatmau1()
{ 	 
	for(int i=0;i<n;i++)
	{
		a[i].RutGon();
		if(a[i].getMauso()==1)
		{
			a[i].Xuat();
		}
	}
}

void MangPhanSo::Nhohon1()
{
	cout<<"Cac phan so co gia tri nho hon 1: \n";
	for(int i=0;i<n;i++)
	{
		if(a[i].GiatriPS()<1)
			a[i].Xuat();
	}
}
float MangPhanSo::Sum()
{
	float s=0;
	PhanSo ps;
	for(int i=0;i<n;i++)
	{
		ps=ps+a[i];
		s=ps.GiatriPS();
	}
	return s;
}

float MangPhanSo::TBCDuong()
{
	int count=0;
	float tbc; PhanSo ps;
	for(int i=0;i<n;i++)
	{
		if(a[i].KtDuong()==1)
		{
			count++;
			ps=ps+a[i];
			tbc=ps.GiatriPS()/count;
		}	
	}
	return tbc;
}

void MangPhanSo::Sort()
{	PhanSo tmp;
	for(int i=0;i<n-1;i++)
	{
		for(int j=i+1;j<n;j++)
		{
			if(a[i]>a[j])
			{
				tmp=a[i];
				a[i]=a[j];
				a[j]=tmp;
			}
		}
	}
}
void MangPhanSo::SortTS()
{
	for(int i=0;i<n-1;i++)
	{
		for(int j=i+1;j<n;j++)
		{
			if(a[i].getTuso()>a[j].getTuso())
			{
				PhanSo tmp;
				tmp=a[i];
				a[i]=a[j];
				a[j]=tmp;
			}
		}
	}
}
void MangPhanSo::SortMS()
{
	for(int i=0;i<n-1;i++)
	{
		for(int j=i+1;j<n;j++)
		{
			if(a[i].getMauso()>a[j].getMauso())
			{
				PhanSo tmp;
				tmp=a[i];
				a[i]=a[j];
				a[j]=tmp;
			}
		}
	}
}
