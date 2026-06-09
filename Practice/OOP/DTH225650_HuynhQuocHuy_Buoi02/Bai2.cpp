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
		int checkTD0();
		int checkTGD();
		
};

class MangTamGiac
{	private:
		TamGiac a[100];
		int n;
	public:
		void Nhap();
		void Xuat();
		void ToaDo0();
		void TamGiacDeu();
		void Sort();
		float TongDT();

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
	cout<<"Cac tam giac co toa do bang 0: \n";
	mtg.ToaDo0();
	cout<<"Cac tam giac deu trong mang: \n";
	mtg.TamGiacDeu();
	float s=mtg.TongDT();
	cout<<"Tong Dien Tich Cac Tam Giac Trong Mang:"<<s<<" \n";
	mtg.Sort();
	cout<<"Mang cac tam giac sau khi sap xep: ";
	mtg.Xuat();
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
	dt=cv=0;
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



void TamGiac::Nhap()
{
	cout<<"Nhap vao 3 dinh cua tam giac"<<endl; 
    cout<<"Nhap dinh thu nhat: "; A.Nhap();
    cout<<"Nhap dinh thu hai: "; B.Nhap();
    cout<<"Nhap dinh thu ba: "; C.Nhap();
	//..bo sung code de kiem tra co tao thanh tam giac?
}

void TamGiac::Xuat()
{
    cout<<"{"; A.Xuat();
    cout<<","; B.Xuat();
    cout<<","; C.Xuat();
	cout<<"}";
	TinhDT();
	TinhCV();
	cout<<" CV= "<<cv<<" va DT= "<<dt<<endl;
}

void TamGiac::TinhDT()
{
	float ca = A.KhoangCach(B);
	float cb = B.KhoangCach(C);
	float cc = C.KhoangCach(A);
	float chv= ca+cb+cc;
	dt= sqrt(
				chv*(chv-ca)*(chv-cb)*(chv-cc)
			);
	
}
void TamGiac::TinhCV()
{
	float ca = A.KhoangCach(B);
	float cb = B.KhoangCach(C);
	float cc = C.KhoangCach(A);
	cv = ca+cb+cc;
	
}

float TamGiac::getDT()
{
	return dt;
}

float TamGiac::getCV()
{
	return cv;
}

int TamGiac::checkTD0()
{
	if((A.getX()==0 && A.getY()==0) || (B.getX() ==0 && B.getY()==0) || (C.getX()==0 && C.getY()==0))
		return 1;
	return 0;
}
int TamGiac::checkTGD()
{
	if(A.KhoangCach(B)==B.KhoangCach(C) && B.KhoangCach(C)==C.KhoangCach(A) && C.KhoangCach(A)==A.KhoangCach(B) )
		return 1;
	return 0;
}
//Cac phuong thuc lop MangTamGiac

void MangTamGiac::Nhap()
{
	cout<<"Nhap so tam giac ="; cin>>n;
	for (int i=0;i<n;i++)
	{
		cout<<"\nNhap tam giac thu "<<i+1<<" : \n";
		a[i].Nhap();
		while(a[i].KiemTra()==0)
		{
			cout<<"Ba dinh chua tao thanh tam giac. Moi nhap lai: \n"; 
			a[i].Nhap();
		}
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

void MangTamGiac::ToaDo0()
{
	for(int i=0;i<n;i++)
	{
		if(a[i].checkTD0()==1)
		{
			a[i].Xuat();
		}
	}cout<<endl;
}
void MangTamGiac::TamGiacDeu()
{
	for(int i=0;i<n;i++)
	{
		if(a[i].checkTGD()==1)
		{
			a[i].Xuat();
		}
	}cout<<endl;
}
void MangTamGiac::Sort()
{
	TamGiac Tmp; int k;
	for(int i=0;i<n-1;i++)
	{
		k=i;
		for(int j=i+1;j<n;j++)
		{
			if(a[j].getCV()<a[k].getCV())
			{
				k=j;
				Tmp=a[i];
				a[i]=a[k];
				a[k]=Tmp;
			}
		}
	}
		
}

float MangTamGiac::TongDT()
{
	float s=0;
	for(int i=0;i<n;i++)
	{
		s=s+a[i].getDT();
	}
	return s;
}


