#include<stdio.h>
#include<math.h>
struct Ellipse
{
	float x,y,bk1,bk2;
	float CV,DT;
};
void NhapEllipse(Ellipse &he)
{
	int h,t; float bk1, bk2;
	printf("Nhap hoanh do tam hinh Ellipse x= "); scanf("%d",&h);
	printf("Nhap tung do tam hinh Ellipse y= "); scanf("%d",&t);
	printf("Nhap ban kinh r1= "); scanf("%f",&bk1);
	printf("Nhap ban kinh r2= "); scanf("%f",&bk2);
	
	he.x=h; he.y=t; he.bk1=bk1; he.bk2=bk2;

}
void XuatEllipse(Ellipse he)
{
	printf("\n >>Thong tin hinh Ellipse<< \n");
	printf("Hoanh do: %2f\t Tung do: %2f\n",he.x,he.y);
	printf("Ban kinh 1: %2f\t Ban kinh 2: %2f\n",he.bk1,he.bk2);
	printf("Chu vi: %2f/t Dien tich: %2f\n",he.CV,he.DT);
}
void TinhCV_DT(Ellipse &he)
{
	float r1=he.bk1, r2=he.bk2;
	he.CV=2*3.14*sqrt((r1*r1+r2*r2)/2);
	he.DT=3.14*r1*r2;
}
void He_Co_Tam_GocTD(Ellipse he)
{
	if(he.x==0&&he.y==0)
	{
		printf("Hinh ellipse nam o goc toa do!\n");
	}
	else
	{
		printf("Hinh ellipse khong nam o hoc toa do!\n");
	}
}


int main()
{
	Ellipse he;
	
	printf("\nNhap thong tin hinh Ellipse: \n");
	NhapEllipse(he);
	TinhCV_DT(he);
	printf("\nThong tin Ellipse vua nhap: \n");
	XuatEllipse(he);
	He_Co_Tam_GocTD(he);
		
	
}

