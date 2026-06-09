#include <conio.h>
#include <stdio.h>
#include <math.h>
#include <iomanip>
#include <iostream>
using namespace  std;

class PhanSo
{
//public:
private:
	int Tuso;
	int Mauso;
public:
	//Ham dung
	PhanSo();
	PhanSo(int, int);
	PhanSo(const PhanSo&);
	void Nhap();
	void Xuat();
	
	int Uscln(int a, int b);
	void RutGon();
	float GiatriPS();
	void ChuanHoa();
	
	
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

	//Toan tu so sanh
	int NhoHon(PhanSo ps);
	int LonHon(PhanSo ps);
	int Bang(PhanSo ps);
	
};

int main()
{
	PhanSo a,b,c;
	cout<<"\n Nhap phan so A "; a.Nhap();
	cout<<"\n Phan so vua nhap "; a.Xuat();
	cout<<"\n Nhap phan so B "; b.Nhap();
	cout<<"\n Phan so vua nhap "; b.Xuat();
	
	a.RutGon(); b.RutGon();
	
	cout<<"\n A sau khi toi gian "; a.Xuat(); a.ChuanHoa();
	cout<<"\n A sau khi chuan hoa "; a.Xuat();
	cout<<"\n B sau khi toi gian "; b.Xuat(); b.ChuanHoa();
	cout<<"\n B sau khi chuan hoa "; b.Xuat();
	
	
	cout<<"\n=============================================";
	
	c=a.Cong(b); c.RutGon(); cout<<"\n Ket qua a Cong b: "; c.Xuat();
	c=a.Tru(b);  c.RutGon(); cout<<"\n Ket qua a Tru b: ";c.Xuat();
	c=a.Nhan(b); c.RutGon(); cout<<"\n Ket qua a Nhan b: ";c.Xuat();
	c=a.Chia(b); c.RutGon(); cout<<"\n Ket qua a Chia b: ";c.Xuat();
	
	cout<<"\n=============================================";
	
	c=a+b; c.RutGon(); cout<<"\n Ket qua a+b: "; c.Xuat(); 
	c=a-b; c.RutGon(); cout<<"\n Ket qua a-b: "; c.Xuat();
	c=a*b; c.RutGon(); cout<<"\n Ket qua a*b: "; c.Xuat();
	c=a/b; c.RutGon(); cout<<"\n Ket qua a/b: "; c.Xuat();
	
	cout<<"\n=============================================\n";
	
	if(a.Bang(b)==1)
		cout<<"Phan so a bang phan so b\n";
	else 
		cout<<"Phan so a khong bang phan so b\n";
	if(a.NhoHon(b)==1)
		cout<<"Phan so a nho hon phan so b\n"; 
	else 
		cout<<"Phan so a khong nho hon phan so b\n";
	if(a.LonHon(b)==1)
		cout<<"Phan so a lon hon phan so b\n";
	else 
		cout<<"\nPhan so a khong lon hon phan so b\n";
	
	cout<<"=============================================\n";
	
	if (a == b)
		cout<<"Phan so a = phan so b\n";
	else 
	 	cout<<"Phan so a != phan so b\n";
	if(a>=b)
	 cout<<"\n Phan so a >= Phan so b\n";
	else
	 cout<<"Phan so a =< Phan so b\n";
	if(a>b)
	 cout<<"\n Phan so a > Phan so b\n";
	else
	 cout<<"Phan so a < Phan so b\n";
	cout<<"================================================\n";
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


void PhanSo::Nhap()
{
	cout<<"\n Nhap Tu so "; cin>>Tuso;
	cout<<"\n Nhap Mau so "; cin>>Mauso;
	while(Mauso==0)
	{
		cout<<"\n Mau so phai khac 0 - Nhap lai Mau so : ";cin>>Mauso;
	};
}

void PhanSo::Xuat()
{
	cout<<Tuso<<"/"<<Mauso<<" ";
}

float PhanSo::GiatriPS()
{
	return (float)(Tuso)/(float)(Mauso);
}
istream& operator >> (istream &is, PhanSo &p)
{
	cout<<"\nNhap tu so :"; is >> p.Tuso ;
	cout<<"\nNhap mau so: "; is >>p.Mauso ;
	return is; 
}
ostream& operator << (ostream &os, PhanSo &p)
{
	os<<"(" <<p.Tuso <<" +" <<p.Mauso<< ")\n";
	return os;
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
			if (a>b) 
					a-=b;
			else b-=a;
		}
		if(a==0) 
			return b;
		else 
			return a;
	}
}


void PhanSo::RutGon()
{
	int k = Uscln(Tuso,Mauso);
	Tuso = Tuso/k;
	Mauso = Mauso/k;
}
void PhanSo::ChuanHoa()
{
	if(Mauso<0)
	{
		Mauso=Mauso*(-1);
		Tuso=Tuso*(-1);
	}
	else
	{
		Mauso=Mauso;
		Tuso=Tuso;
	}
}

int PhanSo::NhoHon(PhanSo ps)
{
	if(GiatriPS() < ps.GiatriPS())	
		return 1;
	return 0;		
}
int PhanSo::LonHon(PhanSo ps)
{
	if(GiatriPS() > ps.GiatriPS())	
		return 1;
	return 0;		
}
int PhanSo::Bang(PhanSo ps)
{
	if(GiatriPS() == ps.GiatriPS())	
		return 1;
	return 0;		
}
PhanSo PhanSo::operator + (PhanSo p)
{
	PhanSo tam;
	tam.Tuso = Tuso*p.Mauso+Mauso*p.Tuso;
	tam.Mauso = Mauso*p.Mauso;
	tam.RutGon();
	return tam;
}
PhanSo PhanSo::operator - (PhanSo p)
{
	PhanSo tam;
	tam.Tuso = Tuso*p.Mauso-Mauso*p.Tuso;
	tam.Mauso = Mauso*p.Mauso;
	tam.RutGon();
	return tam;
}
PhanSo PhanSo::operator * (PhanSo p)
{
	PhanSo tam;
	tam.Tuso = Tuso*p.Tuso;
	tam.Mauso = Mauso*p.Mauso;
	tam.RutGon();
	return tam;
}
PhanSo PhanSo::operator / (PhanSo p)
{
	PhanSo tam;
	tam.Tuso = Tuso*p.Mauso;
	tam.Mauso = Mauso*p.Tuso;
	tam.RutGon();
	return tam;
}


int PhanSo::operator > (PhanSo p)
{
	if( GiatriPS() > p.GiatriPS())
		return 1;
	else
		return 0;
}
int PhanSo::operator < (PhanSo p)
{
	if( GiatriPS() < p.GiatriPS())
		return 1;
	else
		return 0;
}
int PhanSo::operator >= (PhanSo p)
{
	if( GiatriPS() >= p.GiatriPS())
		return 1;
	else
		return 0;
}
int PhanSo::operator <= (PhanSo p)
{
	if( GiatriPS() <= p.GiatriPS())
		return 1;
	else
		return 0;
}
int PhanSo::operator == (PhanSo p)
{
	if( GiatriPS() == p.GiatriPS())
		return 1;
	else
		return 0;
}
int PhanSo::operator != (PhanSo p)
{
	if( GiatriPS() != p.GiatriPS())
		return 1;
	else
		return 0;
}

