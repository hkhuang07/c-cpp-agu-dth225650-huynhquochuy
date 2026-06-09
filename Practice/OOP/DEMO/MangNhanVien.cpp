#include <conio.h>
#include <stdio.h>
#include <math.h>
#include <string.h>
#include <iomanip>
#include <iostream>
using namespace std;

class NhanVien
{
	private:
		char Maso[16];
		char Hoten[32];
		char Loai[16];
		double Luong;
		float Giolam;
		
	public:
		NhanVien();
		void Nhap();
		void Xuat();
		void TinhLuong();
		void Xeploai();
		double getLuong();
		float getGio();
		char* getMS();
		char* getHoten();
		
		// ...
};

class MangNhanVien
{
	private: 
		NhanVien mnv[32];
		int n;
	public:
		void Nhap();
		void Xuat();
		void LuongHon12();
		void Giocong70();
		float AVGLuong();
		float SumLuong();
		void TimNV(char* MS);
		void SortArr();
		
};

int main()
{	
	MangNhanVien Arr;
	cout<<"Nhap thong tin nhan vien: \n";
	Arr.Nhap();
	cout<<"Danh Sach Nhan Vien: \n";
	Arr.Xuat(); 
	cout<<endl;
	cout<<"Danh Sach Nhan Vien Co So Gio Cong Hon 70";
	Arr.Giocong70();
	cout<<endl;
	float AVG; float S;
	S=Arr.SumLuong(); AVG=Arr.AVGLuong();
	cout<<"Trung Binh Luong Cac Nhan Vien: "<<AVG<<"\nTong Luong Nhan Vien: "<<S<<"\n";
	cout<<endl;
	char X[8];
	cout<<"Nhap Ma So Nhan Vien Can Tim: "; gets(X); 
	Arr.TimNV(X);
	cout<<endl;
	Arr.SortArr();
	cout<<"Mang Nhan Vien Sau khi Sap Xep: \n";
	Arr.Xuat();
	//...
	getch();
	return 1;
}
//Cac Phuong Thuc Lop Nhan Vien:
NhanVien::NhanVien()
{
	strcpy(Maso," ");
	strcpy(Hoten," ");
	strcpy(Loai," ");
	Luong=0;
}
void NhanVien::Nhap()
{
	cout<<"Nhap Ma So Nhan Vien: "; gets(Maso);
	cout<<"Nhap Ho Ten Nhan Vien: "; gets(Hoten);
	cout<<"Nhap So Gio Cong Nhan Vien: "; cin>>Giolam;
	cin.ignore();
}
void NhanVien::Xuat()
{
	cout<<endl<<"Ma So: "<<Maso;
	cout<<" - Ho Ten: "<<Hoten;
	cout<<" - Gio Lam: "<<Giolam;
	TinhLuong();
	cout<<" - Luong: "<<Luong<<" nghin dong";
	Xeploai();
	cout<<" - Loai: "<<Loai;
}
double NhanVien::getLuong()
{
	return Luong;
}
float NhanVien::getGio()
{
	return Giolam;
}
char* NhanVien::getMS()
{
	return Maso;
}
char* NhanVien::getHoten()
{
	return Hoten;
}

void NhanVien::TinhLuong()
{
	Luong=(Giolam * 21);
}
void NhanVien::Xeploai()
{
	if(Giolam>70)
	{
		strcpy(Loai,"Tot");
	}
	else 
	{
		strcpy(Loai,"Binh Thuong");
	}
}
//Cac Phuong Thuc Mang Nhan Vien
void MangNhanVien::Nhap()
{
	cout<<"Nhap So Luong Nhan Vien: "; cin>>n;
	cin.ignore();
	for(int i=0;i<n;i++)
	{
		cout<<"Nhap Nhan Vien Thu "<<i+1<<":\n";
		mnv[i].Nhap();
	}	
}

void MangNhanVien::Xuat()
{
	for(int i=0;i<n;i++)
	{
		mnv[i].Xuat();
		cout<<" ";
	}cout<<endl;
}
void MangNhanVien::Giocong70()
{
	for(int i=0;i<n;i++)
	{
		if(mnv[i].getGio()>70)
		{
			mnv[i].Xuat();	
		}
	}	cout<<endl;
	
}
float MangNhanVien::AVGLuong()
{
	float s=0;
	for(int i=0;i<n;i++)
	{
		s=(s+mnv[i].getLuong())/n;
	}
	return s;
}
float MangNhanVien::SumLuong()
{
	float s=0;
	for(int i=0;i<n;i++)
	{
		s=s+mnv[i].getLuong();
	}
	return s;
}
void MangNhanVien::TimNV(char MS[])
{
	for(int i=0;i<n;i++)
	{
		if(strcmp(mnv[i].getMS(),MS)==0)
		{
			mnv[i].Xuat();
		}
	}cout<<endl;
}
void MangNhanVien::SortArr()
{
	char* Tmp1; char* Tmp2; NhanVien Tmp; int k;
	for(int i=0;i<n-1;i++)
	{
		for(int j=i+1;j<n;j++)
		{
			Tmp1=(mnv[i].getHoten());
			Tmp2=(mnv[j].getHoten());
			if(strlen(Tmp2)<strlen(mnv[k].getHoten()))
			{
				Tmp=mnv[k];
				mnv[k]=mnv[i];
				mnv[i]=Tmp;
			}
		}
	} 
}



