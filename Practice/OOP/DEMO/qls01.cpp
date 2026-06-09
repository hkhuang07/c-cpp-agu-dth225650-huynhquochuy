#include <conio.h>
#include <stdio.h>
#include <math.h>
#include <string.h>
#include<stdlib.h>
#include <iomanip>
#include <iostream>
using namespace  std;

#define MAX_NXB 50

class BookManage
{
	protected:
		char Masach[8];
		char Tensach[64];
		char Ngaynhap[11];
		char NXB[MAX_NXB];
		int Soluong;
		float Dongia;
		double Thanhtien;
	public:
		BookManage();
		virtual	void Nhap();
		virtual void Xuat();
		virtual void Tinhtien()=0;
		//virtual char* getNXB();
		//virtual double getTT();
		//...
};

class GK_Book : public BookManage
{
	protected:
		int Tinhtrang;
	public: 
		GK_Book();
		void Nhap();
		void Xuat();
		void Tinhtien();
		double getTT();
		char* getNXB();
		//...
};
class TK_Book : public BookManage
{
	protected:
		float Thue;
	public:
		TK_Book();
		void Nhap();
		void Xuat();
		void Tinhtien();
		double getTT();
		float getDG();
		char* getNXB();
		//...
};

int main()
{
	BookManage *BM[32]; GK_Book *GK[16]; TK_Book *TK[16];
	int i,count=0,g=0,t=0;
	char Chon, Loai;
	cout<<"Nhap Thong Tin Sach: \n";
	do
	{
		cout<<"A. Sach Giao Khoa. \nB. Sach Tham Khao: \n";
		cin>>Loai; Loai=toupper(Loai);
		if(Loai=='A')
		{
			GK[g]=new GK_Book;
			GK[g]->Nhap(); 	g++; count++;	
		}
		else if(Loai == 'B')
			{
				TK[t]= new TK_Book;
				TK[t]->Nhap(); t++; count++;
			}
			 else 
			{
				cout<<"Lua chon cua ban khong hop le!";
				break;	
			}
		cout<<"Tiep Tuc Nhap Sach (A.Co B.Khong) :";
		cin>>Chon; Chon=toupper(Chon);
		if(count==32||Chon=='B'||Chon!='A')
			break;
	}while(1);
	
	cout<<"\nDanh Sach Cac Sach Giao Khoa: \n";
	for(int i=0;i<g;i++)
	{
		GK[i]->Tinhtien();
		GK[i]->Xuat();
	}
	cout<<"\nDanh Sach Cac Sach Tham Khao: \n";
	for(int i=0;i<t;i++)
	{
		TK[i]->Tinhtien();
		TK[i]->Xuat();
	}
	double G=0,T=0,A=0;
	cout<<"\nTong Thanh Tien Sach Giao Khoa: ";
	for(i=0;i<g;i++)
	{
		G=G+GK[i]->getTT();
	}
	cout<<G<<endl;
	
	cout<<"\nTong Thanh Tien Sach Tham Khao: ";
	for(i=0;i<=t;i++)
	{
		T=T+TK[i]->getTT();
	}
	cout<<T<<endl;
	
	cout<<"\nTrung Binh Cong Don Gia Sach Tham Khao: ";
	for(i=0;i<t;i++)
	{
		A=A+TK[i]->getDG();
	}
	cout<<A/t<<endl;
	
	char X[MAX_NXB];
	cout<<"\nNhap NXB can tim: ";
	cin>>X;
	for(i=0;i<g;i++)
	{
		if((strcmp(X,GK[i]->getNXB())==0))
		{
			GK[i]->Xuat();
			cout<<endl;
		}			
	}
	for(i=0;i<t;i++)
	{
		if(strcmp(X,TK[i]->getNXB())==0)
		{
			TK[i]->Xuat();
			cout<<endl;
		}
	}
	

	getch();
	return 1;
}
//Phong Thuc Lop BookManage
BookManage::BookManage()
{
	strcpy(Masach,"");
	strcpy(Tensach,"");
	strcpy(Ngaynhap,"");
	strcpy(NXB,"");
	Soluong=Dongia=0;
}
void BookManage::Nhap()
{
	cout<<"Ma sach: "; cin>>Masach;
	cout<<"Ten sach: "; cin>>Tensach;
	cout<<"Ngay Nhap: "; cin>>Ngaynhap;
	cin.ignore();
	cout<<"Nha Xuat Ban: "; cin.getline(NXB,MAX_NXB);
	cout<<"So Luong: "; cin>>Soluong;
	cout<<"Don Gia: "; cin>>Dongia;
}
void BookManage::Xuat()
{
	cout<<"Ma sach: "<<Masach<<"\n";
	cout<<"Ten sach: "<<Tensach<<"\n";
	cout<<"Ngay nhap: "<<Ngaynhap<<"\n";
	cout<<"Nha Xuat Ban: "<<NXB<<"\n";
	cout<<"So Luong: "<<Soluong<<"\n";
	cout<<"Don Gia: "<<Dongia<<"\n";
	cout<<"Thanh Tien: "<<Thanhtien<<"\n";
}

//Phuong Thuc Lop Sach GK_Book
GK_Book::GK_Book():BookManage()
{
	Tinhtrang=1;
}
void GK_Book::Nhap()
{
	BookManage::Nhap();
	do
	{
		cout<<"Tinh trang: (0.Cu 1.Moi) "; cin>>Tinhtrang;
	}while(Tinhtrang<0||Tinhtrang>1);
	
}
void GK_Book::Tinhtien()
{
	if(Tinhtrang==1)
	{
		Thanhtien=Soluong*Dongia;	
	}
	else
	{
		Thanhtien=Soluong*Dongia*50/100;
	}	
}
void GK_Book::Xuat()
{
	BookManage::Xuat();
	printf("Tinh Trang: ");
	if(Tinhtrang == 1)
		cout<<"Moi \n";
	else
		cout<<"Cu \n";
}
double GK_Book::getTT()
{
	return Thanhtien;
}
char* GK_Book::getNXB()
{
	return NXB;
}
//Phuong Thuc Lop TK_Book
TK_Book::TK_Book():BookManage()
{
	Thue=0;
}
void TK_Book::Nhap()
{
	BookManage::Nhap();
	cout<<"Nhap Thue: ";cin>>Thue;
}

void TK_Book::Tinhtien()
{
	Thanhtien=Soluong*Dongia+(Dongia*(Thue/100));
}

void TK_Book::Xuat()
{
	BookManage::Xuat();
	cout<<"Thue: "<<Thue<<endl;
}
double TK_Book::getTT()
{
	return Thanhtien;
}
float TK_Book::getDG()
{
	return Dongia;
}
char* TK_Book::getNXB()
{
	return NXB;
}
