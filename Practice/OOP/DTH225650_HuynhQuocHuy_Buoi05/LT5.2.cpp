#include <conio.h>
#include <stdio.h>
#include <math.h>
#include <string.h>
#include<stdlib.h>
#include <iomanip>
#include <iostream>
using namespace std;
#define MAX_NXB 50
class QLSach
{
	protected:
		char MS[20];
		char NgNhap[20];
		float DonGia;
		int SL;
		char NXB[MAX_NXB];
		float ThanhTien;
		char LoaiSach;
	public:
		QLSach();
		virtual void Nhap();
		virtual void Xuat();
		virtual void ThanhToan()=0;	
		char getLoaiSach();
		float getThanhTien();
		float getDonGia();

		char* getNXB();
};
class SachGK: public QLSach
{
	protected: 
		int TTrang;
	public:
		SachGK();
		void Nhap();
		void Xuat();
		void ThanhToan();
		
};
class SachTK: public QLSach
{
	protected:
		float Thue;
	public:
		SachTK();
		void Nhap();
		void Xuat();
		void ThanhToan();
		
};

int main()
{
	QLSach *QL[100]; 
	int i=0, count=0;
	char Chon, Loai, nxb_ct[50];
	cout<<setiosflags(ios::fixed)<<setprecision(2);
	cout<<"-----Nhap thong tin cac loai sach-----"<<endl;
	do
	{
		cout<<"Loai sach (G/T): ";
		cin>>Loai; Loai=toupper(Loai);
		if(Loai=='G')
		{
			QL[count] =new SachGK();
			//GK[gk]= new SachGK;
			//GK[gk]->Nhap();
			QL[count]->Nhap();
			//gk++;
			count++;
		}
		else
		{
			QL[count] =new SachTK();
			//TK[tk]= new SachTK;
			//TK[tk]->Nhap();
			QL[count]->Nhap();
			//tk++;
			count++;
		}
		//count++;
		cout<<"Tiep tuc (C/K): ";
		cin>>Chon; Chon=toupper(Chon);
		if((count==100)||(Chon=='K'))
			break;
	}while(1);
	cout<<"-----Thong tin da nhap-----"<<endl; 
	//cout<<"*SGK: ";
	for(i=0;i<count;i++)
	{
		QL[i]->ThanhToan();
		QL[i]->Xuat();
	}
	/*cout<<"*STK: ";
	for(i=0;i<tk;i++)
	{
		QL[i]->ThanhToan();
		QL[i]->Xuat();
	}	*/
	float g=0,t=0,tbc=0;
	
//Tinh tong thanh tien cho tung loai sach 
	cout<<"_ Tong thanh tien: "<<endl;
	cout<<"\t+ SGK: ";
	for(i=0;i<count;i++)
		if(QL[i]->getLoaiSach()=='G')
	{
		g=g+QL[i]->getThanhTien();
	}
	cout<<g<<endl;
	cout<<"\t+ STK: ";
	for(i=0;i<count;i++)
	if(QL[i]->getLoaiSach()=='T')
	{
		t=t+QL[i]->getThanhTien();
	}
	cout<<t<<endl;
	//Tinh trung binh cong don gia cua cac sach TK
	cout<<"_ TBC don gia STK: ";
	for(i=0;i<count;i++)
	if(QL[i]->getLoaiSach()=='T')
	{
		tbc=tbc+QL[i]->getDonGia();
	}
	cout<<tbc/tk<<endl;
	//Xuat ra cac sach GK cua NXB x
	char x[50];
	cout<<"_ NXB can tim: ";
	cin>>x;
	float max=0;
	for(i=0;i<count;i++)
	{	
		if (QL[i]->getLoaiSach()=='G')
		{
		//if(strcmp(x,QL[i]->getNXB())==0)
		//if(strcmp(x,GK[i]->getNXB())==0)
		/*{
			cout<<"*SGK: ";
			GK[i]->Xuat();
			cout<<endl;
		}
*/	
			if(QL[i]->getThanhTien()>max)
			max=QL[i]->getThanhTien();	
		}
	}
	for(int i=0;i<count;i++)
		if (QL[i]->getLoaiSach()=='G')
		if(max==QL[i]->getThanhTien())
			QL[i]->Xuat();
	getch();
	return 1;
}

QLSach::QLSach()
{
	strcpy(MS,"");
	strcpy(NgNhap,"");
	strcpy(NXB,"");
	DonGia=SL=ThanhTien=0;
	
}

void QLSach::Nhap()
{
	cout<<"_ Ma sach: ";
	cin>>MS; cin.ignore();
	cout<<"_ Ngay nhap: ";
	cin>>NgNhap; cin.ignore();
	cout<<"_ Don gia: ";
	cin>>DonGia;
	cout<<"_ So luong: ";
	cin>>SL;
	cout<<"_ Nha xuat ban: ";
	cin>>NXB; cin.ignore();
}

float QLSach::getThanhTien()
{
	return ThanhTien;
}
float QLSach::getDonGia()
{
	return DonGia;
}
void QLSach::Xuat()
{
	cout<<" Ma sach: "<<MS<<endl;
	cout<<"_ Ngay nhap: "<<NgNhap<<endl;
	cout<<"_ Don gia: "<<DonGia<<endl;
	cout<<"_ So luong: "<<SL<<endl;
	cout<<"_ Nha xuat ban: "<<NXB<<endl;
	
}
char QLSach::getLoaiSach()
{
	return this->LoaiSach;
}
char* QLSach::getNXB()
{
	return this->NXB;
}
SachGK::SachGK(): QLSach()
{
	LoaiSach='G';
	TTrang=1;
}

void SachGK::Nhap()
{
	QLSach::Nhap();
	do
	{
		cout<<"_ Tinh trang (1-Moi/ 0-Cu): ";
		cin>>TTrang;
	}while((TTrang<0)||(TTrang>1));
}





void SachGK::ThanhToan()
{
	if(TTrang==1)
		ThanhTien =SL*DonGia;
	else
		ThanhTien =SL*DonGia*0.5
		;
	
}

void SachGK::Xuat()
{
	QLSach::Xuat();
	cout<<"_ Tinh trang: ";
	if(TTrang==1)
		cout<<"Moi "<<endl;
	else
		cout<<"Cu "<<endl;
	cout<<"_ Thanh tien: "<<ThanhTien<<endl;	
	
}

SachTK::SachTK(): QLSach()
{	
	LoaiSach='T';
	Thue=0;
}

void SachTK::Nhap()
{
	QLSach::Nhap();
	do
	{
		cout<<"_ Thue (5->20): ";
		cin>>Thue;
	}while((Thue<5)||(Thue>20));
	
}






void SachTK::ThanhToan()
{
	ThanhTien=DonGia*(SL+Thue/100);
}

void SachTK::Xuat()
{
	QLSach::Xuat();
	cout<<"_ Thue: "<<Thue<<endl;
	cout<<"_ Thanh tien: "<<ThanhTien<<endl;
}















