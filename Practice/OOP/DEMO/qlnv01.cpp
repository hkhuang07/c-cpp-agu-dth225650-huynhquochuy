#include <conio.h>
#include <stdio.h>
#include <math.h>
#include <string.h>
#include <stdlib.h>
#include <iomanip>
#include <iostream>
#define MAX_MS 8
#define MAX_HT 64
#define LCB 180000
using namespace std;

class QLNV
{
	protected:
		char MS[MAX_MS];
		char HoTen[MAX_HT];
		double Luong;
	public:
		QLNV();
		virtual void Input();
		virtual void Output();
		virtual void Tinhluong()=0;
		virtual double Getluong()=0;
		//	virtual char* GetMS();
		//...
};
class Bienche: public QLNV
{
	private: 
		float HSL;
		float HSPC;
	public:
		Bienche();
		void Input();
		void Output();
		void Tinhluong();
		double Getluong();	
		char* GetMS();	
};
class Hopdong: public QLNV
{
	private:
		int Ngaycong;
		float Tiencong;
	public:
		Hopdong();
		void Input();
		void Output();
		void Tinhluong();
		double Getluong();
		char* GetMS();
};
int main()
{
	Bienche *B[50]; Hopdong *H[50];
	int i, countB=0, countH=0;
	float Sb=0,Sh=0, A=0;
	char Loai, Chon;
	do
	{
		cout<<"Them Nhan Vien:\n A.Bien Che  B.Hop Dong \n";
		cin>>Loai; Loai=toupper(Loai);
		if(Loai == 'A')
		{
			B[countB] = new Bienche;
			B[countB]->Input();
			countB++; 
		}
		else if(Loai == 'B')
			{
				H[countH] = new Hopdong;
				H[countH]->Input();
				countH++;
			}
		else
		{
			cout<<"Lua chon cua ban khong phu hop";
		}
		cout<<"Tiep Tuc Them Nhan Vien:\n A.Co  B.Khong: \n";
		cin>>Chon; Chon=toupper(Chon);
		if( countB == 50 || countH == 50 || Chon=='B')
			break;	
	}while(1);
	
	cout<<"Danh Sach Nhan Vien Bien Che: "<<endl;
	for(i=0;i<countB;i++)
	{
		B[i]->Output();
		cout<<endl;
	}

	cout<<"Danh Sach Nhan Vien Bien Che: "<<endl;
	for(i=0;i<countH;i++)
	{
		H[i]->Output();
		cout<<endl;
	}	
	
	cout<<"Tong Luong Cac Nhan Vien Trong Danh Sach: ";
	for(i=0;i<countB;i++)
	{
		Sb=Sb+B[i]->Getluong();
	}
	for(i=0;i<countH;i++)
	{
		Sh=Sh+H[i]->Getluong();
	}
	cout<<Sb+Sh<<endl;

	cout<<"Trung Binh Luong Cac Nhan Vien Trong Danh Sach: ";
	cout<<(Sb+Sh)/(countB+countH)<<endl;
	
	cout<<"Danh Sach Cac Nhan Vien Co Luong Hon 5 Trieu: \n";
	for(i=0;i<countB;i++)
	{
		if(B[i]->Getluong()>500000)
		{
			B[i]->Output();
		}
	}
	for(i=0;i<countH;i++)
	{
		if(H[i]->Getluong()>500000)
		{
			H[i]->Output();
		}
	}
	cout<<endl;
	char X[MAX_MS];
	cout<<"Nhap Ma So Nhan Vien Can Tim: "; cin>>X;
	for(i=0;i<countB;i++)
	{
		if(strcmp(B[i]->GetMS(),X)==0)
		{
			B[i]->Output();
			cout<<endl;
		}
	}
	for(i=0;i<countH;i++)
	{
		if(strcmp(H[i]->GetMS(),X)==0)
		{
			H[i]->Output();
			cout<<endl;
		}	
	}
	
	
	
	getch();
	return 1;
}

QLNV::QLNV()
{
	strcpy(MS,"");
	strcpy(HoTen,"");
	Luong=0;
}
void QLNV::Input()
{
	cout<<"Nhap ma so nhan vien: "; cin>>MS;
	cin.ignore();
	cout<<"Nhap ho ten nhan vien: "; cin.getline(HoTen,MAX_HT);
}
void QLNV::Output()
{
	cout<<"Ma So Nhan Vien: "<<MS<<endl;
	cout<<"Ho Ten Nhan Vien: "<<HoTen<<endl;
}


Bienche::Bienche()
{
	HSL=0;
	HSPC=0;
}
void Bienche::Input()
{
	QLNV::Input();
	do
	{
		cout<<"He So Luong: 3.0-14.0: "; 
		cin>>HSL;		
	}while(HSL<3.0||HSL>14.0);
	do
	{
		cout<<"He So Phu Cap: 0.0-2.0: "; 
		cin>>HSPC;		
	}while(HSPC<0.0||HSPC>2.0);
	
	
}
void Bienche::Output()
{
	QLNV::Output();
	cout<<"He So Luong: "<<HSL<<endl;
	cout<<"He So Phu Cap: "<<HSPC<<endl;
	Tinhluong();
	cout<<"Luong: "<<Luong<<endl;
}
void Bienche::Tinhluong()
{
	Luong=LCB*(HSL+HSPC);
}
double Bienche::Getluong()
{
	return Luong;
}
char* Bienche::GetMS()
{
	return MS;
}

Hopdong::Hopdong() 
{
	Tiencong=0;
	Ngaycong=0;
}
void Hopdong::Input()
{
	QLNV::Input();
	cout<<"Nhap Tien Cong Trong Mot Ngay: ";
	cin>>Tiencong;
	cout<<"Nhap So Ngay Cong: ";
	cin>>Ngaycong;	
}
void Hopdong::Output()
{
	QLNV::Output();
	cout<<"Tien Cong: "<<Tiencong<<endl;
	cout<<"Ngay Cong: "<<Ngaycong<<endl;
	Tinhluong();
	cout<<"Luong: "<<Luong<<endl;
}
void Hopdong::Tinhluong()
{
	if(Ngaycong>24)
	{
		Luong=(Tiencong*24)+(Tiencong*(Ngaycong-24)*1.2);
	}
	else
	{
		Luong=Tiencong*Ngaycong;		
	}
}
double Hopdong::Getluong()
{
	return Luong;
}
char* Hopdong::GetMS()
{
	return MS;
}
