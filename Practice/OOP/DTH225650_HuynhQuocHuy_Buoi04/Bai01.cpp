//Su dung toan tu cin va cout 
#include <conio.h>
#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <iomanip>
#include <iostream>
using namespace  std;

//Class Hinh chu nhat
class HinhCN 
{
	private:
		float dai;
		float rong;
		float dt;  
		float cv;
	public:
		HinhCN();
		HinhCN(float d, float r);
		void Nhap();
		void Xuat();
		void TinhDT();
		void TinhCV();
		float getCV();
		float getDT();
		float getDai();
		float getRong();
};


//Hinh vuong
class HinhVuong:public HinhCN
{
	private: 
		float canh;
		float dt;
		float cv;
	public:
		HinhVuong();
		HinhVuong(float c);
		void Nhap();
		void Xuat();
		void TinhDT();
		void TinhCV();
		float getCV();
		float getDT();
		float getCanh();
};

int main()
{
	HinhCN	hcn[50]; 	HinhVuong hv[50];
	int n=0,m; float scn=0, ccn=0, shv=0, chv=0;
	char Chon,Loai;
	
	/*cout<<"Nhap Thong tin cho cac Hinh: ";
	do
	{
		cout<<"Hinh Vuong (V) Hay Hinh Chu Nhat (C) : ";
		cin>>Loai; Loai=toupper(Loai);
		if(Loai=='C')
		{
			hcn[n] = new HinhCN;
		}
		else
		{
			hcn[n] = new HinhVuong;
		} 
		hcn[n++].Nhap(); m++;
		cout<<"Tiep Tuc Nhap (T/K) ?";
		Chon=toupper(Chon);
		if((n=100)||(Chon=='K'))
			break;
	}while(1);
	*/

	cout<<"So luong Hinh CN: "; cin>>n;
	for(int i=0; i<n;i++)
		hcn[i].Nhap();
		
	cout<<"Thong tin cac  Hinh CN: "<<endl;
	for(int i=0; i<n;i++)
		hcn[i].Xuat();

	cout<<"So luong Hinh Vuong: "; cin>>m;
	for(int i=0;i<m;i++)
		hv[i].Nhap();
	
	cout<<"Thong tin cac Hinh Vuong: "<<endl;
	for(int i=0;i<m;i++)
		hv[i].Xuat();

	cout<<endl;
	cout<<"Tong Dien Tich va Chu Vi Cac HinhCN: ";
	for(int i=0;i<n;i++)
	{
		scn=scn+hcn[i].getDT();
		ccn=ccn+hcn[i].getCV();
	}
	cout<<"Tong DT: "<<scn<<" Tong CV: "<<ccn<<endl;
	
	cout<<"Tong Dien Tich va Chu Vi Cac HinhVuong: ";
	for(int i=0;i<m;i++)
	{
		shv=shv+hv[i].getDT();
		chv=chv+hv[i].getCV();
	}
	cout<<"Tong DT: "<<shv<<" Tong CV: "<<chv<<endl;
	
	getch();
	return 1;
}

//Cac phuong thuc Hinh CN
HinhCN::HinhCN()
{
	dai = rong = dt=cv=0;
}
HinhCN::HinhCN(float d,float r)
{
	dai=d; rong=r;
}

void HinhCN::Nhap()
{
	cout<<"nhap do dai canh dai: "; cin>>dai;
	cout<<"nhap do dai canh rong: "; cin>>rong;
	//..Them code
}
void HinhCN::Xuat()
{
	cout<<"canh dai: "<<dai; 
	cout<<" canh rong: "<<rong; 
	TinhDT(); TinhCV();
	cout<<" Chu vi: "<<cv<<" Dien tich: "<<dt;
	cout<<endl;
}

void HinhCN::TinhDT()
{
	dt=(dai*rong);
}

void HinhCN::TinhCV()
{
	cv= (dai+rong)*2;
}

float HinhCN::getCV()
{
	return cv;
}
float HinhCN::getDT()
{
	return dt;
}	
float HinhCN::getDai()
{
	return dai;
}
	
float HinhCN::getRong()
{
	return rong;
}

//Cac phuong thuc cua Hinh Vuong
HinhVuong::HinhVuong()
{
	canh = 0;
}
HinhVuong::HinhVuong(float c)
{
	canh = c;
}
void HinhVuong::Nhap()
{
	cout<<"Nhap do dai canh: "; cin>>canh;
	cout<<endl;
}
void HinhVuong::Xuat()
{
	cout<<"Canh: "<<canh;
	TinhDT(); TinhCV();
	cout<<" Dien tich: "<<dt<<" Chu vi: "<<cv;
	cout<<endl; 
}
float HinhVuong::getCanh()
{
	return canh;
}
void HinhVuong::TinhDT()
{
	dt = canh*canh;
}
void HinhVuong::TinhCV()
{
	cv = canh*4;
}
float HinhVuong::getCV()
{
	return cv;
}
float HinhVuong::getDT()
{
	return dt;
}

