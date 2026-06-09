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
		char Ketqua[20];
	public:
		Thisinh(); 
		void Nhap();
		void TinhDTB();
		void Xuat();
		void XepLoai();
		float getDtb();
		float getDiemlt();
		float getDiemth();
		char* getMaso();
		char* getHoten();
		
		//.. bo sung code
		
};


int main()
{
	Thisinh mts[100];
	int n;
	char masoct[12];
	
	//Nhap danh sach
	cout<<"Nhap thong tin cac Thi sinh: ";
	cout <<"\nSo luong Thi sinh : "; cin >> n;
	cin.ignore();
	for (int i=0;i<n;i++)
	{
		cout<<"Nhap Thi sinh thu "<<i+1<<" : "<<endl;
		mts[i].Nhap();
	}
	
	cout<<"Thong tin cac Thi sinh: ";
	for (int i=0;i<n;i++)
	{
		mts[i].Xuat();
		cout <<endl;
		mts[i].XepLoai();
	}
	cout<<endl;
	
	cout<<"Thong tin cac thi sinh co diem > 7: \n";
	for(int i=0;i<n;i++)
	{
		if(mts[i].getDiemlt()>7 && mts[i].getDiemth()>7)
		{
			mts[i].Xuat();
		}
	}
	cout<<endl;
	
	cout<<"Trung Binh Cong Diem Cac Thi Sinh trong Arr: ";
	float s=0;
	for(int i=0;i<n;i++)
	{
		s=s+mts[i].getDtb();
	}
	cout<<s<<"\n";
	
	char str[8];
	cout<<"\nNhap Ma So Thi Sinh Can Tim: "; gets(str);
	for(int i=0;i<n;i++)
	{
		if(strcmp(mts[i].getMaso(),str)==0)
		{
			mts[i].Xuat();
		}
	}
	cout<<endl;
	
	cout<<"\nDanh sach Thi Sinh Tang Dan Theo Ho ten: \n";
	char* tmp; char* temp; Thisinh Temp;
	for(int i=0;i<n;i++)
	{
		for(int j=i+1;j<n;j++)
		{
			tmp=mts[i].getHoten();
			temp=mts[j].getHoten();
			if(strlen(tmp)>strlen(temp))
			{
				Temp=mts[i];
				mts[i]=mts[j];
				mts[j]=Temp;
			}
		}mts[i].Xuat();
	}
	
	
	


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
char* Thisinh::getMaso()
{
	return Maso;
}
char* Thisinh::getHoten()
{
	return Hoten;
}
float Thisinh::getDiemlt()
{
	return Diemlt;
}
float Thisinh::getDiemth()
{
	return Diemth;
}
void Thisinh::XepLoai()
{
	if(getDtb()>=5)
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




