//V01 -Tam Giac duoc tao boi 3 dinh A, B va C
#include <stdio.h>
#include <conio.h>
#include <math.h>
#include <iomanip>
#include <iostream>
using namespace std;

class Diem
{
	private:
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
{
	protected:
		Diem A,B,C;
		float dt;
		float cv;
	public:
		TamGiac();
		void Nhap();
		void Xuat();
		int Check();
		TamGiac(Diem d1, Diem d2, Diem d3);
		float getCV();
		float getDT();
		TamGiac TrongTam();
		
};


int main()
{
	TamGiac tg; Diem d;
	tg.Nhap();
	while(tg.Check()!=1)
	{
		cout<<"Ba dinh nhap vao can tao thanh tam giac \n";
		cout<<"Moi nhap lai: "; tg.Nhap();
	};
	tg.Xuat();	
	cout<<"Co trong tam la "; 
	tg.TrongTam();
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
}

void TamGiac::Nhap()
{
	cout<<"\nNhap dinh A: "; A.Nhap();
	cout<<"\nNhap dinh B: "; B.Nhap();
	cout<<"\nNhap dinh C:"; C.Nhap();
	
	float c1= A.KhoangCach(B);
	float c2= B.KhoangCach(C);
	float c3= C.KhoangCach(A);
	
	float cv=(c1+c2+c3);
	float p = cv/2;
	float dt=sqrt(p*(p-c1)*(p-c2)*(p-c3));
}

void TamGiac::Xuat()
{
	float chuvi=((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A))); 
	float dientich=sqrt	(
			((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A))) *
			(((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A)))-A.KhoangCach(B)) *
			((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A)))-B.KhoangCach(C) *
			((A.KhoangCach(B)+B.KhoangCach(C)+C.KhoangCach(A)))-C.KhoangCach(A)
		  				);
    cout<<"\nDinh thu nhat: "; A.Xuat();
    cout<<"\nDinh thu hai: "; B.Xuat();
    cout<<"\nDinh thu ba: "; C.Xuat();
	cout<<endl<<"Chu vi: "<<chuvi<<"  va dien tich: "<<dientich<<endl;
} 

int TamGiac::Check()
{
	if((B.getX()-A.getX())*(C.getY()-A.getY())==(C.getX()-A.getX())*(B.getY()-A.getY()))
		return -1;
	else 
		return 1;
}
float TamGiac::getCV()
{
	return cv;
}
float TamGiac::getDT()
{
	return dt;
}
TamGiac TamGiac::TrongTam()
{
	float a,b;
	a=(float)(A.getX()+B.getX()+C.getX())/3;
	b=(float)(A.getY()+B.getY()+C.getY())/3;
	cout<<"Toa do trong tam tam giac: G("<<a<<"/"<<b<<")\n"; 
}

