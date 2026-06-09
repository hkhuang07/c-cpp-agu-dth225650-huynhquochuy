#include <conio.h>
#include <stdio.h>
#include <math.h>
#include <string.h>
#include<stdlib.h>
#include <iomanip>
#include <iostream>
using namespace  std;

#define MAX_NXB		50
//Class Nhanvien
class QLSach
{	protected:
		char MaSach[12];
		char NgayNhap[12];
		float DonGia;
		int SoLuong;
		char NXB[50];
		float ThanhTien;
	public:
		QLSach();
		virtual void Nhap();
		virtual void Xuat(); 
		virtual void TinhTien()=0; //Ham thuan ao
		float GetThanhTien();
		char* GetNXB();
		//...bo sung code
};

	
//Class Bien che
class SachGK: public QLSach
{
	protected:
		int TinhTrang; //1-Moi; 0-Cu
	public:
		SachGK();
		void TinhTien();
		void Nhap();
		void Xuat();
		float getTT();
		//float TongTT();
		
		//...bo sung code
};

//Dinh nghia lop SachTK

class SachTK : public QLSach
{
	protected:
		float Thue; 
	public:
		SachTK();
		void Nhap();
		void TinhTien();
		void Xuat();
		//float TongTT();
		float getTT();
		float getDG();
		//...bo sung code
};


int main()
{
	SachGK *GK[50]; SachTK *TK[50];
	
	int i,n=0, gk=0, tk=0;
	float G=0,T=0,A=0;
	char Chon,Loai, nxb_ct[50];
	cout<<setiosflags(ios::fixed)<<setprecision(2);
	cout<<"Nhap thong tin cho cac loai sach"<<endl;
	do
	{
		cout<<"Sack Giao khoa hay Sach Tham khao (G/T)? ";
		cin>>Loai;
		Loai=toupper(Loai);
		if (Loai=='G')
			{
				GK[gk]= new SachGK;
				GK[gk]->Nhap();
				gk++; n++;
			}
		else
			{
				TK[tk] = new SachTK;
				TK[tk]->Nhap();
				tk++; n++;
			} //tang len so luong sach
		cout<<"Tiep tuc (C/K)? ";
		cin>>Chon;
		Chon=toupper(Chon);
		if ((n==100)||(Chon=='K'))
			break;
	}
	while (1);
	
	cout<<"Danh Sach Sach Giao Khoa: \n";
	for(i=0;i<gk;i++)
	{	
		GK[i]->TinhTien();
		GK[i]->Xuat();
	}
	
	cout<<"Danh Sach Sach Tham Khao: \n";
	for(i=0;i<tk;i++)
	{
		TK[i]->TinhTien();
		TK[i]->Xuat();		
	}
	
	cout<<"\nTong Thanh Tien Sach Giao Khoa: ";
	for(i=0;i<gk;i++)
	{	
		G=G+GK[i]->GetThanhTien();	
	}
	cout<<G<<"\n"<<endl;
	
	cout<<"Tong Thanh Tien Sach Tham Khao: ";
	for(i=0;i<tk;i++)
	{	
		T=T+TK[i]->GetThanhTien();	
	}
	cout<<T<<"\n"<<endl;
	
	cout<<"Trung Binh Cong Don Gia Sach Tham Khao: ";
	for(i=0;i<tk;i++)
	{
		A=A+TK[i]->getDG();
	}
	cout<<A/tk<<endl;

	
	char x[MAX_NXB];
	cout<<"Nhap NXB Can Tim Sach: "; cin>>x;
	for(int i=0; i<gk;i++)
	{
		if(strcmp((GK[i]->GetNXB()),x)==0)
			GK[i]->Xuat();
	}
	for(int i=0;i<tk;i++)
	{
		if(strcmp((TK[i]->GetNXB()),x)==0)
		{
			TK[i]->Xuat();
		}
	}
	
		
	getch();
	return 1;
}


//Dinh nghia ham thanh vien cho lop QLSach
QLSach::QLSach()
{
	strcpy(MaSach,"");
	strcpy(NgayNhap,"");
	strcpy(NXB,"");
	ThanhTien=DonGia=SoLuong=0;
}

void QLSach::Nhap()
{
	cout<<"Nhap Ma Sach: "; cin>>MaSach;
	cin.ignore(); //xoa dau Enter trong buffer
	cout<<"Nhap NXB: "; cin.clear(); cin.getline(NXB,MAX_NXB);
	cout<<"Nhap Ngay Nhap: "; cin>>NgayNhap;
	cout<<"Nhap Don Gia: "; cin>>DonGia;
	cout<<"Nhap So Luong: "; cin>>SoLuong;

}
void QLSach::Xuat() 
{
	cout<<"Ma Sach: "<<MaSach<<",NG: "<<NgayNhap;
	cout<<",Don Gia: "<<DonGia<<",SL: "<<SoLuong;
	cout<<",Thanh Tien: "<<ThanhTien<<" NXB: "<<NXB<<endl;
}
float QLSach::GetThanhTien()
{
	return ThanhTien;
}
char* QLSach::GetNXB()
{
	return NXB;
}

//Dinh nghia ham thanh vien cho lop SachGK
SachGK::SachGK(): QLSach() 
{
	//QLSach::QLSach();
	TinhTrang=1; //mac nhien la Sach moi
}
void SachGK::Nhap()
{
	cout<<"Nhap Ma Sach: "; cin>>MaSach;
	cin.ignore(); //xoa dau Enter trong buffer
	cout<<"Nhap NXB: "; cin.getline(NXB,MAX_NXB);
	cout<<"Nhap Ngay Nhap: "; cin>>NgayNhap;
	cout<<"Nhap Don Gia: "; cin>>DonGia;
	cout<<"Nhap So Luong: "; cin>>SoLuong;
	//QLSach::Nhap();
	do
	{
		cout<<"Tinh Trang: (0.Cu 1.Moi) : "; cin>>TinhTrang;
	}while(TinhTrang <0 || TinhTrang > 1);
}
void SachGK::TinhTien()
{
	if (TinhTrang==1)
		ThanhTien=SoLuong*DonGia;
	else
		ThanhTien=SoLuong*DonGia*0.5;
}
float SachGK::getTT()
{
	return ThanhTien;
}

void SachGK::Xuat() 
{
	cout<<"Sach Giao Khoa: \n";
	cout<<"Ma Sach: "<<MaSach<<",NG: "<<NgayNhap;
	cout<<",Don Gia: "<<DonGia<<",SL: "<<SoLuong;
	cout<<",Thanh Tien: "<<ThanhTien<<" NXB: "<<NXB;
	cout<<",Tinh Trang: ";
	if (TinhTrang = 0)
		cout<<"Cu ";
	else
		cout<<"Moi";
	cout<<endl;
}

//Cac ham thanh vien trong lop SachTK
SachTK::SachTK(): QLSach() 
{
	Thue=0;
}

void SachTK::Nhap()
{
	cout<<"Nhap Ma Sach: "; cin>>MaSach;
	cin.ignore(); //xoa dau Enter trong buffer
	cout<<"Nhap NXB: "; cin.getline(NXB,MAX_NXB);
	cout<<"Nhap Ngay Nhap: "; cin>>NgayNhap;
	cout<<"Nhap So Luong: "; cin>>SoLuong;	
	cout<<"Nhap Don Gia: "; cin>>DonGia;
	//QLSach::Nhap();
	do
	{
		cout<<"Nhap Thue: tu 5->20: "; cin>>Thue;
	}while ((Thue<5)||(Thue>20));
	Thue = Thue/100;
	Thue = SoLuong*DonGia*Thue;
		
}

void SachTK::TinhTien()
{
	ThanhTien= SoLuong*DonGia + Thue;
}
void SachTK::Xuat() 
{
	cout<<"Sach Tham Khao: \n";
	cout<<"Ma Sach: "<<MaSach<<",NG: "<<NgayNhap;
	cout<<",Don Gia: "<<DonGia<<",SL: "<<SoLuong;
	cout<<",Thanh Tien: "<<ThanhTien<<" NXB: "<<NXB;
	cout<<",Thue: "<<Thue<<endl;
}
float SachTK::getTT()
{
	return ThanhTien;
}

float SachTK::getDG()
{
	return DonGia;
}
