//V01 -Tam Giac duoc tao boi 3 dinh A, B va C
#include <stdio.h>
#include <conio.h>
#include <math.h>
#include <iomanip>
#include <iostream>
using namespace std;

class Diem
{	private:
		int x;
		int y;
	public:
		Diem();
		Diem(int h, int t);
		void Nhap();
		void Xuat();
		int getX();
		int getY();
		float KhoangCach(Diem);
};

class TamGiac 
{	protected:
		Diem A,B,C;		float dt;
		float cv;
	public:
		TamGiac();
		TamGiac(Diem d1, Diem d2, Diem d3);
		void Nhap();		
		void Xuat();
		int KiemTra();
		void TinhDT();		
		void TinhCV();
		float getDT();		
		float getCV();
		int xettoado0();
		int Tgdeu();
		
};

class MangTamGiac
{	private:
		TamGiac a[100];
		int n;
	public:
		void Nhap();
		void Xuat();
		void TG0();
		void TGDeu(); 
		void SortCV();
		float SumS();

};



int main()
{
	MangTamGiac mtg;
	//Nhap danh sach
	cout<<setiosflags(ios::fixed)<<setprecision(2);
	cout<<"Nhap thong tin cac Tam giac trong Mang: "<<endl;
	mtg.Nhap();
	cout<<"Thong tin cac Tam giac trong Mang: ";
	mtg.Xuat();
	cout<<"\nThong tin cac tam giac co toa do (0,0) \n";
	mtg.TG0();
	cout<<"\nThong tin cac tam giac deu: ";
	mtg.TGDeu();
	float s=mtg.SumS();
	cout<<"\nTong dien tich cac tam giac trong mang: "<<s<<"\n"; 
	
	cout<<"\nMang tam giac sau khi sap xep tang dan theo chu vi: \n";
	mtg.SortCV();
	//..bo sung code 
	
	getch(); //Dung xem KQ
	return 1; //hoac return 0;
}

Diem::Diem()
{
	x=y=0;
}
Diem::Diem(int h, int t)
{
	x=h; y=t;
}

void Diem::Nhap()
{
	cout<<("\nNhap hoanh do x:"); cin>>x;
	cout<<("Nhap tung do y: "); cin>>y;
}

void Diem::Xuat()
{
	cout<<"("<<x<<","<<y<<")"; //(3,5)
}

float Diem::KhoangCach(Diem P)
{
	return sqrt((x-P.x)*(x-P.x)+(y-P.y)*(y-P.y));
}

int Diem::getX()
{
	return x;
}

int Diem::getY()
{
	return y;
}


//Tam giac
TamGiac::TamGiac()
{
	Diem A(0,0), B(0,0), C(0,0);
	dt=sqrt(
			((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A))) *
			(((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A)))-A.KhoangCach(B)) *
			((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A)))-B.KhoangCach(C) *
			((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A)))-C.KhoangCach(A)
		   );
	cv=((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A)));
	
}

int TamGiac::KiemTra()
{
	int Kq=1; //Gia su 3 dinh bat ky deu tao thanh tam giac
    if ((A.getX()-B.getX())*(C.getY()-B.getY()) == 
       (C.getX()-B.getX())*( A.getY()-B.getY()))
      Kq=0;
    return Kq;
}


//Tam Giac
TamGiac::TamGiac(Diem d1, Diem d2, Diem d3)
{
	A=d1;
	B=d2;
	C=d3;
	//..bo sung code de kiem tra 3 dinh vua nhap co tao thanh tam giac?
}
int TamGiac::xettoado0()
{	
	if (
		(A.getX()==0&&A.getY())==0 ||
		(B.getX()==0&&B.getY())==0 ||
		(C.getX()==0&&B.getY()==0)
	   )
		return 1;
	return 0;
}
int TamGiac::Tgdeu()
{
	if(A.KhoangCach(B)==B.KhoangCach(C)==C.KhoangCach(A))
		return 1;
	return 0;
}

void TamGiac::Nhap()
{
	cout<<"Nhap vao 3 dinh cua tam giac"<<endl; 
    cout<<"Nhap dinh thu nhat: "; A.Nhap();
    cout<<"Nhap dinh thu hai: "; B.Nhap();
    cout<<"Nhap dinh thu ba: "; C.Nhap();
}

void TamGiac::Xuat()
{
	float cv=((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A)));
	float dt=sqrt(
			((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A))) *
			(((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A)))-A.KhoangCach(B)) *
			((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A)))-B.KhoangCach(C) *
			((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A)))-C.KhoangCach(A)
		   );
    cout<<"{"; A.Xuat();
    cout<<","; B.Xuat();
    cout<<","; C.Xuat();
	cout<<"}";
	cout<<" CV= "<<cv<<" va DT= "<<dt<<endl;
}

void TamGiac::TinhDT()		
{
	float dt;
	dt = sqrt(
			((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A)) *
			(((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A))-A.KhoangCach(B)*
			((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A))-B.KhoangCach(C)*
			((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A))-C.KhoangCach(A)
			 ))))));
	cout<<"Dien Tich tam giac: "<<dt<<"\n";
}
void TamGiac::TinhCV()
{
	float cv;
	cv=((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A))); 
	cout<<"Chu vi tam giac: "<<cv<<"\n";
}
float TamGiac::getDT()
{
	float dt=sqrt(
			((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A))) *
			(((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A)))-A.KhoangCach(B)) *
			((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A)))-B.KhoangCach(C) *
			((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A)))-C.KhoangCach(A)
		   );
	return dt;
}

float TamGiac::getCV()
{
	float cv;
	cv=((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A)));
	return cv;
}


//Cac phuong thuc lop MangTamGiac

void MangTamGiac::Nhap()
{
	cout<<"Nhap so tam giac ="; cin>>n;
	for (int i=0;i<n;i++)
	{
		cout<<"\nNhap tam giac thu "<<i+1<<" : \n";
		a[i].Nhap();
		while(a[i].KiemTra()!=1)
		{
			cout<<"\nBa dinh vua nhap chua tao thanh tam giac ";
			cout<<"Moi nhap lai:\n";
			a[i].Nhap();
		};
	}
}

void MangTamGiac::Xuat()
{
	for (int i=0;i<n;i++)
	{
		cout<<endl<<"Tam giac thu "<<i+1<<" : ";
		a[i].Xuat();
	}
	cout<<endl;
}
void MangTamGiac::TG0()
{
	for(int i=0;i<n;i++)
	{
		if(a[i].xettoado0()==1)
		{	
			cout<<"Tam giac co toa do (0,0): \n";
			a[i].Xuat();
		}
	}
}
void MangTamGiac::TGDeu()
{
	for(int i=0;i<n;i++)
	{
		if(a[i].Tgdeu()==1)
		{
			cout<<"\nTam giac deu: ";
			a[i].Xuat();
		}
	}
	cout<<"\n";
}
float MangTamGiac::SumS()
{	
	float s=0;
	for(int i=0;i<n;i++)
	{
		s=s+a[i].getDT();
	}
	return s;
}
void MangTamGiac::SortCV()
{	
	TamGiac tmp;
	for(int i=0;i<n;i++)
	{
		for(int j=i+1;j<=n;j++)
		{
			if(a[i].getCV()>a[j].getCV())
			{
				tmp=a[i];
				a[i]=a[j];
				a[j]=tmp;
			}
		}a[i].Xuat(); cout<<"\n";
	}
}
