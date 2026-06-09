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

//Class Nhanvien
class NhanVien
{	protected: //private:
		char HoTen[MAX_TEN];
		char MaSo[MAX_MASO];
		double Luong;
	public:
		NhanVien();
		virtual void TinhLuong()=0; 
		virtual void Xuat(); 
		virtual void Nhap();
		double GetLuong();
};

	
//Class Bien che
class BienChe: public NhanVien
{	protected: //private:
		float HeSoLuong;
		float HeSoPhuCap;
	public:
		BienChe();
		void TinhLuong();
		void Nhap();
		void Xuat();
};

//Dinh nghia lop HopDong
class HopDong : public NhanVien
{	protected: //private:
		float TienCong; // 1 ngay
		float NgayCong; // lon hon 24 ngay thi tinh 1.2
	public:
		HopDong();
		void TinhLuong();
		void Nhap();
		void Xuat();
};

int main()
{
	NhanVien *Nv[100]; BienChe *B[50]; HopDong *H[50];
	int N=0; int count=0; int i; int bc=0,hd=0;
	char Chon,Loai;
	cout<<setiosflags(ios::fixed)<<setprecision(2);
	cout<<"Nhap thong tin cho cac Nhan vien"<<endl;
	do
	{	cout<<"Bien che hay Hop dong (B/H)? ";
		cin>>Loai; 	Loai=toupper(Loai);
		if (Loai=='B')
		{
			Nv[N]=new BienChe;
			bc++;
		}
		else
		{
			Nv[N]=new HopDong;
			hd++;
		}
		count++; Nv[N++]->Nhap();
		cout<<"Tiep tuc (C/K)? ";	cin>>Chon;
		Chon=toupper(Chon);
		if ((N==100)||(Chon=='K'))
			break;
	}
	while (1);

	cout<<"\nThong tin cua cac nhan vien vua nhap"<<endl;

	for(i=0;i<N;i++)
	{
		Nv[i]->TinhLuong();
		Nv[i]->Xuat();
	}

	cout<<"Tong Luong Cac Nhan Vien: ";
	double S=0;
	for(int i=0;i<count;i++)
	{
	 	S=S+Nv[i]->GetLuong();
	}
	cout<<S<<"\n"<<endl;
	
	cout<<"Trung Binh Cong Luong Nhan Vien Trong Danh Sach: ";	
	cout<<S/count<<"\n"<<endl;
	
	cout<<"Danh Sach Cac Nhan Vien Co Luong Lon Hon 5 trieu: \n";
	int dem=0;
	for(i=0;i<count;i++)
	{
		if(Nv[i]->GetLuong()>5000000)
		{
			Nv[i]->Xuat();
			cout<<endl;
			dem++;
		}
	}
	getch();
	return 1;
}


//Dinh nghia ham thanh vien cho lop NhanVien
NhanVien::NhanVien()
{
	strcpy(HoTen,""); 
	strcpy(MaSo,"");
	Luong=0;
}

void NhanVien::Nhap()
{
	cout<<"Ma so:";	cin>>MaSo;
	cin.ignore(); //xoa dau Enter trong buffer
	cout<<"Ho va ten:"; 
	cin.getline(HoTen,MAX_TEN);
	//cin>>HoTen;
	/*
	cout<<"Nhap Ma So Nhan Vien: ";
	fflush(stdin);cin.clear();
	cin.getline(MaSo,MAX_MASO);
	
	cout<<"Nhap Ho Ten Nhan Vien: ";
	fflush(stdin);cin.clear();
	cin.getline(HoTen,MAX_TEN);*/
}

void NhanVien::Xuat() 
{	//setiosflags(ios::fixed)<<setprecision(2);
	cout<<"Ma so:"<<MaSo<<",Ten:"<<HoTen<<",Luong:"<<Luong<<endl;
}
double NhanVien::GetLuong()
{
	return Luong;
}

	

//Dinh nghia ham thanh vien cho lop BienChe
BienChe::BienChe()
{
	HeSoLuong=HeSoPhuCap=0;
}

void BienChe::Nhap()
{	
	/*cout<<"Nhap Ma So Nhan Vien: ";
	fflush(stdin);cin.clear();
	cin.getline(MaSo,MAX_MASO);
	
	cout<<"Nhap Ho Ten Nhan Vien: ";
	fflush(stdin);cin.clear();
	cin.getline(HoTen,MAX_TEN);*/
	cout<<"Ma so:";	cin>>MaSo;
	cin.ignore(); //xoa dau Enter trong buffer
	cout<<"Ten:"; 
	cin.getline(HoTen,MAX_TEN);
	do
	{
		cout<<"He So Luong: (3.0->14.0)"; cin>>HeSoLuong;	
	}while(HeSoLuong<3.0||HeSoLuong>14.0);
	do
	{
		cout<<"He So Phu Cap: (0.0->2.0) "; cin>>HeSoPhuCap;	
	}while(HeSoPhuCap<0.0||HeSoPhuCap>2.0);
}

void BienChe::TinhLuong()
{
	Luong=LCB*(HeSoLuong+HeSoPhuCap);
}
void BienChe::Xuat()
{
	//cout<<"Ma So Nhan Vien: "<<MaSo<<endl;
	//cout<<"Ten Nhan Vien: "<<HoTen<<endl;
	cout<<"Nhan Vien Bien Che: \n";
	NhanVien::Xuat();
	cout<<"He So Luong: "<<HeSoLuong<<endl;
	cout<<"He So Phu Cap: "<<HeSoPhuCap<<endl;
	TinhLuong();
	cout<<"Luong: "<<Luong<<endl;
	cout<<endl;
}

//Cac ham thanh vien trong lop HopDong
HopDong::HopDong()
{
	TienCong=NgayCong=0;
}

void HopDong::Nhap()
{
	/*cout<<"Nhap Ma So Nhan Vien: ";
	fflush(stdin);cin.clear();
	cin.getline(MaSo,MAX_MASO);
	
	cout<<"Nhap Ho Ten Nhan Vien: ";
	fflush(stdin);cin.clear();
	cin.getline(HoTen,MAX_TEN);*/
	cout<<"Ma so:";	cin>>MaSo;
	cin.ignore(); //xoa dau Enter trong buffer
	cout<<"Ten:"; 
	cin.getline(HoTen,MAX_TEN);
	do
	{
		cout<<"Tien Cong 1 Ngay: "; cin>>TienCong;
	}while(TienCong<100||TienCong>200000);
	cout<<"So Ngay Cong: "; cin>>NgayCong;
}
void HopDong::TinhLuong()
{
	if(NgayCong>24)
		Luong= TienCong*24*1.0+(NgayCong-24)*TienCong*1.2;
	else
		Luong= TienCong*NgayCong;
}
void HopDong::Xuat()
{
	//cout<<"Ma So Nhan Vien: "<<MaSo<<endl;
	//cout<<"Ten Nhan Vien: "<<HoTen<<endl;
	cout<<"Nhan Vien Hop Dong: \n";
	NhanVien::Xuat();
	cout<<"Tien Cong 1 Ngay: "<<TienCong<<endl;
	cout<<"Ngay Cong: "<<NgayCong<<endl;
	TinhLuong();
	cout<<"Luong: "<<Luong<<endl;
	cout<<endl;
}





