#include <conio.h>
#include <stdio.h>
#include <math.h>
#include <iomanip>
#include <iostream>
using namespace  std;

class SoPhuc
{
	private:
		float Thuc, Ao;
	public:
		SoPhuc(); // Constructor mac dinh
		SoPhuc(float R,float I);
		SoPhuc (const SoPhuc & Z); // Constructor sao chep
		SoPhuc (float R); // Constructor chuyen doi
		void Nhap();  //Nhap so phuc
		void Xuat(); // Hien thi so phuc

		
		// Cac tinh toan 
		SoPhuc operator + (SoPhuc Z);
		SoPhuc operator - (SoPhuc Z);
		SoPhuc operator * (SoPhuc Z);
		SoPhuc operator / (SoPhuc Z);
		
		//Ham tinh toan 
		SoPhuc Cong(SoPhuc Z);
		SoPhuc Tru(SoPhuc Z);
		SoPhuc Nhan(SoPhuc Z);
		SoPhuc Chia(SoPhuc Z);
		
		int LonHon(SoPhuc Z);  
    	int NhoHon(SoPhuc Z);  
	   	int Bang(SoPhuc Z);  
		
		// Cac tinh toan so sanh
		int operator == (SoPhuc Z);
		int operator != (SoPhuc Z);
		int operator > (SoPhuc Z);
		int operator >= (SoPhuc Z);
		int operator < (SoPhuc Z);
		int operator <= (SoPhuc Z);
	
		float Module(); // Giá tri tuyet doi cua so phuc
		
		//Cac ham kiem tra
		//int ThuanAo();
		//int ThuanThuc();
		
		int Thuchon10(); 
		
		
};

class MangSoPhuc
{
	private:
		SoPhuc a[100];
		int n;
	public:
		void Nhap();
		void Xuat();
		void Nhohon1();
		void Checkthuc10();
		float Sum();
		float AVG();
		void SortArr();
		//..cac phuong thuc cn lai
		
};


int main()
{
	MangSoPhuc x;
	
	//Nhap danh sach
	cout<<"Nhap thong tin cac So phuc trong Mang: \n";
	x.Nhap();
	cout<<"Thong tin cac So phuc trong Mang: \n";
	x.Xuat(); 
	
	cout<<"\nCac So Phuc Co Module Nho Hon 1: \n"; 
	x.Nhohon1(); 
	cout<<endl;
	
	//KT Mang So Phuc co phan Thuc lon hon 10
	x.Checkthuc10();
	
	float S=x.Sum();
	cout<<"\nTong Cac So Phuc Trong Mang: "<<S<<" \n";
	
	float A=x.AVG();
	cout<<"\nTrung Binh Cong Cac So Phuc Trong Mang: "<<A<<" \n";
	
	x.SortArr();
	cout<<"\nMang So Phuc sau khi Sap Xep Tang Dan Theo Module: \n";
	x.Xuat();
	
	
	
	//..Them code 
	
	getch();
	return 1;

}


SoPhuc::SoPhuc()
{
	Thuc = 0.0;
	Ao = 0.0;
}

SoPhuc::SoPhuc(float R,float I)
{
	Thuc = R;
	Ao = I;
}

SoPhuc::SoPhuc(const SoPhuc & Z)  //Ham dung sao chep
{
	Thuc = Z.Thuc;
	Ao = Z.Ao;
}

SoPhuc::SoPhuc(float R) 
{
	Thuc = R;
	Ao = 0.0;
}

void SoPhuc::Nhap()
{
	cout<<"\n Nhap phan thuc "; cin>>Thuc;
	cout<<"\n Nhap phan ao "; cin>>Ao;

}


void SoPhuc::Xuat()
{
	cout<<"(" << Thuc << " + " << Ao << "i)\n";
}



/*
Cho hai so phuc z = a + bi và w = c + di.
Phep Cong:  z+w  = (a +c) + (b+d)i
Phep Tru:  z-w  = (a +c) - (b+d)i
Phep Nhan:  z.w  = (a * c - b * d) + (a * d + b * c)i
Phep Chia:  z/w   = [(a * c + b * d) / (c * c + d * d)] + (b * c - a * d)i
*/
float SoPhuc::Module()
{
	return sqrt(Thuc*Thuc+Ao*Ao);
}
SoPhuc SoPhuc::Cong(SoPhuc Z)
{
	SoPhuc Tmp;
	Tmp.Thuc = Thuc + Z.Thuc;
	Tmp.Ao = Ao + Z.Ao;
	return Tmp;
}
SoPhuc SoPhuc::Tru(SoPhuc Z)
{
	SoPhuc Tmp;
	Tmp.Thuc = Thuc + Z.Thuc;
	Tmp.Ao = (Ao + Z.Ao)*(-1);
	return Tmp;
}
SoPhuc SoPhuc::Nhan(SoPhuc Z)
{
	SoPhuc Tmp;
	Tmp.Thuc = ((Thuc * Z.Thuc)-(Ao * Z.Ao));
	Tmp.Ao = ((Thuc * Z.Ao)+(Ao*Z.Thuc));
	return Tmp;
}
SoPhuc SoPhuc::Chia(SoPhuc Z)
{
	SoPhuc Tmp;
	Tmp.Thuc=(float)(Thuc*Z.Thuc+Ao*Z.Ao/Z.Thuc*Z.Thuc+Z.Ao*Z.Ao);
	Tmp.Ao=(float)(Ao*Z.Thuc-Thuc*Z.Ao);
	return Tmp;
}

int SoPhuc::LonHon(SoPhuc Z)
{
	return Module() > Z.Module();
}
int SoPhuc::NhoHon(SoPhuc Z)
{
	return Module() < Z.Module();
}
int SoPhuc::Bang(SoPhuc Z)
{
	return Module() == Z.Module();
}
SoPhuc SoPhuc::operator +(SoPhuc Z)
{
	SoPhuc Tmp;
	Tmp.Thuc = Thuc + Z.Thuc;
	Tmp.Ao = Ao + Z.Ao;
	return Tmp;
} 
SoPhuc SoPhuc::operator -(SoPhuc Z)
{
	SoPhuc Tmp;
	Tmp.Thuc = Thuc + Z.Thuc;
	Tmp.Ao = (Ao + Z.Ao)*(-1);
	return Tmp;
}
SoPhuc SoPhuc::operator *(SoPhuc Z)
{
	SoPhuc Tmp;
	Tmp.Thuc = ((Thuc * Z.Thuc)-(Ao * Z.Ao));
	Tmp.Ao = ((Thuc * Z.Ao)+(Ao*Z.Thuc));
	return Tmp;
}
SoPhuc SoPhuc::operator /(SoPhuc Z)
{
	SoPhuc Tmp;
	Tmp.Thuc=(float)(Thuc*Z.Thuc+Ao*Z.Ao/Z.Thuc*Z.Thuc+Z.Ao*Z.Ao);
	Tmp.Ao=(float)(Ao*Z.Thuc-Thuc*Z.Ao);
	return Tmp;
	
}
int SoPhuc::operator == (SoPhuc Z)
{
	return Module() == Z.Module();
}
int SoPhuc::operator != (SoPhuc Z)
{
	return	Module() != Z.Module();
}
int SoPhuc::operator > (SoPhuc Z)
{
	return Module() > Z.Module();
}	
int SoPhuc::operator >= (SoPhuc Z)
{
	return Module() >= Z.Module();
}
int SoPhuc::operator < (SoPhuc Z)
{
	return Module() < Z.Module();
}
int SoPhuc::operator <= (SoPhuc Z)
{
	return  Module() <= Z.Module();
}
int SoPhuc::Thuchon10()
{
	if(Thuc>10)
	{
		return 1;
	}
}


//CAC PHUONG THUC THUOC LOP MangSoPhuc
void MangSoPhuc::Nhap()
{
	cout <<"\n Nhap n : "; cin >> n;
	for (int i=0;i<n;i++)
	{
		cout<<"Nhap a["<<i<<"]: ";
		a[i].Nhap();
	}
}

void MangSoPhuc::Xuat()
{
	for (int i=0;i<n;i++)
	{
		a[i].Xuat();
	}
}

void MangSoPhuc::Nhohon1()
{
	for(int i=0;i<n;i++)
	{
		if(a[i].Module()<10)
		{
			a[i].Xuat(); 
		}
	}
}

void MangSoPhuc::Checkthuc10()
{
	for(int i=0;i<n;i++)
	{
		if(a[i].Thuchon10()!=1)
		{
			cout<<"Toan bo cac So Phuc trong mang Khong hoan toan co phan Thuc lon hon 10\n"; break;
		}	
		else
		{
			cout<<"Toan bo cac So Phuc trong mang hoan toan co phan Thuc lon hon 10\n"; break;	
		}
	}
}
float MangSoPhuc::Sum()
{
	float s=0;
	for(int i=0;i<n;i++)
	{
		s=(float)s+a[i].Module();
	}
	return s;
}
float MangSoPhuc::AVG()
{
	float av;
	for(int i=0;i<n;i++)
	{
		av=(float)((av+a[i].Module())/n);
	}
	return av;
}	
void MangSoPhuc::SortArr()
{
	SoPhuc tmp;
	for(int i=0;i<n;i++)
	{
		for(int j=i+1;j<n;j++)
		{
			if(a[i].Module()>a[j].Module())
			{
				tmp=a[i];
				a[i]=a[j];
				a[j]=tmp;
			}	
		}	
	}	
}	
