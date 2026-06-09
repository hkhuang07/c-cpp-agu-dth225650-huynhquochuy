#include <stdio.h>
#include <math.h>
#include <conio.h>
#include <iomanip>
#include <iostream>
using namespace std;
class PhanSo
{
 	private:
  		int Tuso;
		int Mauso;	
	public:
		Phanso();
		Phanso(int t, int m);
		Phanso(const PhanSo&);
		void Nhap();
		void Xuat();
		void Xetdau();
		int Ucln();
};

class MangPhanSo
{
	private:
		PhanSo mps[16];
		int n;
	public:
		void NhapMang();
		void XuatMang();
};
int main()
{
	MangPhanSo a;
	
	cout<<"Nhap Mang Phan So: \n";
	a.NhapMang();
	cout<<"Mang Phan So Sau Khi Nhap: \n";
	a.XuatMang();

	
	getch();
	return 1;
}
//Cac Phuong thuc lop Phan So
void PhanSo::Nhap()
{
	cout<<"\nNhap tu so: "; cin>>Tuso;
	cout<<"\nNhap mau so: "; cin>>Mauso;
	while(Mauso==0)
	{
		cout<<"Mau So Phai Khac 0. Moi Nhap Lai: "; 
		cin>>Mauso;
	}
}
void PhanSo::Xuat()
{
	cout<<"Phan so: "<<Tuso<<"/"<<Mauso<<"\n";
}
//Cac phuong thuc lop Mang Phan So
void MangPhanSo::NhapMang()
{
	cout<<"Nhap So Luong Cac Phan So: "; cin>>n;
	for(int i=0;i<n;i++)
	{
		cout<<"\nNhap Phan So Thu "<<i+1<<": ";
		mps[i].Nhap();
		cout<<endl;	
	}
}
void MangPhanSo::XuatMang()
{
	for(int i=0;i<n;i++)
	{
		mps[i].Xuat();
		cout<<endl;
	}
}

	
	
	
