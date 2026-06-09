//Mang cac doi tuong 
#include <conio.h>
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <iomanip>
#include <iostream>
using namespace  std;

class Thisinh
{
	private:
		char Maso[12];
		char Hoten[40];
		float Diemlt, Diemth, Dtb;
		char Ketqua[12];
	public:
		Thisinh(); 
		void Nhap();
		void TinhDTB();
		void XepLoai();
		void Xuat();
		float getDtb();
		float getDlt();
		float getDth();
		char* getMaso();
		char* getHoten();
		int operator >= (Thisinh t);
		int operator <= (Thisinh t);
		int operator == (Thisinh t);
		int operator >  (Thisinh t);
		int operator <  (Thisinh t);
		//.. bo sung code
		
};

class MangThisinh
{
	private:
		Thisinh mts[100];
		int n;
	public:
		void Nhap();
		void Xuat();
		void Diemhon7();
		void XepLoaiArr();
		float AVGDiem();
		void TimTS(char str[8]);
		void SortArr();
		//..cac phuong thuc con lai
		
};


int main()
{
	MangThisinh mThisinh;
	
	//Nhap danh sach
	cout<<"Nhap thong tin cac Thi sinh: ";
	mThisinh.Nhap();
	cout<<endl;
	cout<<"Thong tin cac Thi sinh: ";
	mThisinh.Xuat();
	cout<<endl;
	cout<<"\nThong tin cac Thi sinh co Diem > 7:";
	mThisinh.Diemhon7();
	cout<<endl;
	cout<<"\nXep loai cac Thi Sinh: ";
	mThisinh.XepLoaiArr();
	cout<<endl;
	float avg=mThisinh.AVGDiem();
	cout<<"\nTrung Binh Cong Diem cac Thi Sinh trong Mang: "<<avg<<"\n";
	cout<<endl;
	char str[8];
	cout<<"\nNhap ma so thi sinh can tim: "; gets(str);
	mThisinh.TimTS(str);
	mThisinh.SortArr();
	cout<<"\nMang thi sinh tang dan theo ho ten: \n";
	mThisinh.Xuat();
	
	//..Them code 
	
	getch();
	return 1;

}

//Cac phuong thuc lop Thisinh
Thisinh::Thisinh()
{
	strcpy(Maso,"");
	strcpy(Hoten,"");
	Diemlt=Diemth=Dtb=0;
	
}

void Thisinh::Nhap()
{
	cout<<"Ma so thi sinh: "; gets(Maso);
	cout<<"Ho ten thi sinh: "; gets(Hoten);
	cout<<"Diem ly thuyet: "; cin>>Diemlt;
	cout<<"Diem thuc hanh: "; cin>>Diemth;
	cin.ignore();
}

void Thisinh::Xuat()
{	
	cout<<endl<<"Ma so: "<<Maso;
	cout<<" - Ho ten: "<<Hoten; 
	cout<<" - Diem LT : "<<Diemlt;
	cout<<" - Diem TH: "<<Diemth;
	TinhDTB();
	cout<<" - DTB = "<<Dtb;
}

void Thisinh::TinhDTB()
{
	Dtb= (Diemlt + Diemth*2)/3;
}
float Thisinh::getDtb()
{
	return Dtb;
}
float Thisinh::getDlt()
{
	return Diemlt;
}
float Thisinh::getDth()
{
	return Diemth;
	
}
char* Thisinh::getMaso()
{
	return Maso;
}
char* Thisinh::getHoten()
{
	return Hoten;
}
void Thisinh::XepLoai()
{
		if(Dtb>5)
		{
			strcpy(Ketqua,"Dat");
			cout<<"Ket qua: "<<Ketqua<<"\n";
		} 
		else
		{
			strcpy(Ketqua,"Khong Dat");
			cout<<"Ket qua: "<<Ketqua<<"\n";
		}
}

int Thisinh::operator >= (Thisinh t)
{
	return Dtb >= t.Dtb;
}
int Thisinh::operator <= (Thisinh t)
{
	return Dtb <= t.Dtb;
}
int Thisinh::operator ==(Thisinh t)
{
	return  Dtb == t.Dtb;
}
int Thisinh::operator >(Thisinh t)
{
	return  Dtb > t.Dtb;
}
int Thisinh::operator <(Thisinh t)
{
	return  Dtb < t.Dtb;
}


//Cac phuong thuc Lop MangThisinh
void MangThisinh::Nhap()
{
	cout <<"\nSo luong Thi sinh : "; cin >> n;
	cin.ignore();
	for (int i=0;i<n;i++)
	{
		cout<<"Nhap Thi sinh thu "<<i+1<<" : "<<endl;
		mts[i].Nhap();
	}
}

void MangThisinh::Xuat()
{
	for (int i=0;i<n;i++)
	{
		mts[i].Xuat();
		cout << " ";
	}
}
void MangThisinh::Diemhon7()
{
	for(int i=0;i<n;i++)
	{
		if(mts[i].getDth()>7 && mts[i].getDlt()>7)
		{
			mts[i].Xuat();
			cout<< " ";
		}
	}
}
void MangThisinh::XepLoaiArr()
{
	for(int i=0; i<n; i++)
	{
		mts[i].Xuat(); cout<<"\n";
		mts[i].XepLoai();
	}
}
float MangThisinh::AVGDiem()
{
	float s=0;
	for(int i=0;i<n;i++)
	{
		s=(s+(mts[i].getDtb())/n);
	}
	return s;
}
void MangThisinh::TimTS(char str[8])
{
	for(int i=0;i<n;i++)
	{
		if(strcmp(mts[i].getMaso(),str)==0)
		{
			mts[i].Xuat(); cout<<"\n";
		}
		cout<<"\n";
	}
}
void MangThisinh::SortArr()
{ 
	char* tmp; 	char* temp;  Thisinh Tmp;
	for(int i=0;i<n-1;i++)
	{
		for(int j=i+1;j<n;j++)
		{
			tmp=mts[i].getHoten(); 
			temp=mts[j].getHoten();
			if(strlen(tmp)>strlen(temp))
			{
				Tmp=mts[i];
				mts[i]=mts[j];
				mts[j]=Tmp;
			}
		}
	}
}


		
