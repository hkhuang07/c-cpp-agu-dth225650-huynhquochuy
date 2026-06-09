//Su dung toan tu cin va cout 
#include <conio.h>
#include <stdio.h>
#include <math.h>
#include <string.h>
#include<stdlib.h>
#include <iomanip>
#include <iostream>
using namespace  std;

#define MAX_TEN		50
#define MAX_MASO	10
#define LCB     1800000 

//Class NhanVien
class Nhanvien
{
	protected:
		char Maso[MAX_MASO];
		char Hoten[MAX_TEN];
		float Luong;
	public:
		Nhanvien();
		virtual void Nhap();
		virtual void Xuat();
		virtual void Tinhluong()=0;
		float getLuong();
		//...
};
//Class BienChe
class Bienche: public Nhanvien
{
	private:
		float HSL;
		float PCCV;
	public:
		Bienche();
		void Nhap();
		void Xuat();
		void Tinhluong();
		//...
};
//Class HopDong
class Hopdong: public Nhanvien
{
	private:
		float Tiencong;
		int Ngaycong;
	public:
		Hopdong();
		void Nhap();
		void Xuat();
		void Tinhluong();
		//...		
};

int main()
{
	Nhanvien *Arr[32]; 
	int  i, n=0, countb=0, counth=0; float S=0;
	char Chon,Loai;
	
	cout<<setiosflags(ios::fixed)<<setprecision(2);
	cout<<"Nhap Thong Tin Nhan Vien: \n";
	do
	{
		cout<<"Chon Nhan Vien (B.Bien Che  H.Hop Dong):";
		cin>>Loai; Loai = toupper(Loai);
		if(Loai == 'B')
		{
			Arr[n] = new Bienche;
			countb++;
		}	
		else
		{
			Arr[n] = new Hopdong;
			counth++;
		}
		Arr[n++]->Nhap();
		cout<<"Them Nhan Vien Moi (C.Co  K.Khong): ";
		cin>>Chon; Chon=toupper(Chon);
		if(Chon=='K'||n==32)
			break;		
	}while(1);
	
	cout<<"Danh Sach Nhan Vien: \n";
	for(i=0;i<n;i++)
	{
		Arr[i]->Xuat();
	}

	cout<<"Tong Luong Cac Nhan Vien : ";
	for(i=0;i<n;i++)
	{
		S=S+Arr[i]->getLuong();
	}
	cout<<S<<endl;
	
	cout<<"Trung Binh Cong Luong Cac Nhan Vien: ";
	cout<<S/n<<endl;
	
	
	getch();
	return 1;
}
 //Phuong thuc class NhanVien
Nhanvien::Nhanvien()
{
	strcpy(Maso,"");
	strcpy(Hoten,"");
	Luong=0;
}
void Nhanvien::Nhap()
{
	cout<<"Ma So: "; cin>>Maso; cin.ignore();
	cout<<"Ten: "; cin.getline(Hoten,MAX_TEN);
}
void Nhanvien::Xuat()
{
	cout<<"Ma So: "<<Maso;
	cout<<"\nHo Ten: "<<Hoten;
}
float Nhanvien::getLuong()
{
	return Luong;
}

//Phuong thuc class BienChe
Bienche::Bienche()
{
	HSL=PCCV=0;
}
void Bienche::Nhap()
{
	Nhanvien::Nhap();
	do
	{
		cout<<"He So Luong (3.0-14.0): "; cin>>HSL;
	}while(HSL<3.0||HSL>14.0);
	do
	{
		cout<<"Phu Cap Chuc Vu (0.0-2.0):"; cin>>PCCV;		
	}while(PCCV<0.0||PCCV>2.0);
	
}
void Bienche::Tinhluong()
{
	Luong=LCB*(HSL+PCCV);
}
void Bienche::Xuat()
{
	cout<<"Nhan Vien Bien Che: \n";
	Nhanvien::Xuat();
	cout<<"\nHe So Luong: "<<HSL;
	cout<<"\nPhu Cap Chuc Vu: "<<PCCV;
	Tinhluong();
	cout<<"\nLuong: "<<Luong<<endl;
}

Hopdong::Hopdong()
{
	Tiencong=Ngaycong=0;
}
void Hopdong::Nhap()
{
	Nhanvien::Nhap();
	do
	{
		cout<<"Nhap Tien Cong:(100000-200000): "; cin>>Tiencong;
	}while(Tiencong<100000||Tiencong>200000);
	cout<<"Nhap Ngay Cong: "; cin>>Ngaycong;
}
void Hopdong::Tinhluong()
{
	if(Ngaycong>24)
		Luong=(Tiencong*24)+(Tiencong*(Ngaycong-24)*1.2);
	else
		Luong= Tiencong*Ngaycong;
}
void Hopdong::Xuat()
{
	cout<<"Nhan Vien Hop Dong: \n";
	Nhanvien::Xuat();
	cout<<"\nNgay Cong: "<<Ngaycong;
	cout<<"\nTien Cong: "<<Tiencong;
	Tinhluong();
	cout<<"\nLuong: "<<Luong<<endl;
}
