#include <stdio.h>
#include <math.h>
struct Diem {
	int x,y;
};
void Nhapthongtin(Diem &pt);
void Xuatthongtin(Diem pt);
float KhoangcachAB(Diem pt1,Diem pt2);
int kiemtraTH(Diem pt);
int kiemtraGTD(Diem pt);
int main () {
	Diem A,B;
	printf("\nNhap vao Diem A: \n");
	Nhapthongtin(A); 
	Xuatthongtin(A); 
	printf("\nNhap vao Diem B: \n");
	Nhapthongtin(B);
	Xuatthongtin(B);  
	printf("\nkhoang cach AB = %.2f",KhoangcachAB(A,B));
	if(kiemtraTH(A)==1) {
		printf("\nDiem A nam tren truc hoanh");
	}else {
		printf("\nDiem A khong nam tren truc hoanh");
	}
	if(kiemtraTH(B)==1) {
	    printf("\nDiem B nam tren truc hoanh"); 
	}else {
		printf("\nDiem B khong nam tren truc hoanh");
	}
	if(kiemtraGTD(A)==1) {
		printf("\nDiem A nam o goc toa do");
	}else {
		printf("\nDiem A khong nam o goc toa do");
	}
	if(kiemtraGTD(B)==1) {
		printf("\nDiem B nam o goc toa do");
	}else {
		printf("\nDiem B khong nam o goc toa do");
	}
	return 0;
}
void Nhapthongtin(Diem &pt) {
	int z,k;
	printf("Nhap vao hoanh do x: ");scanf("%d",&z);
	printf("Nhap cao hoanh do y: ");scanf("%d",&k);
	pt.x=z; pt.y=k;
}
void Xuatthongtin(Diem pt) {
	printf("Diem vua nhap la: (%d,%d)",pt.x,pt.y);
}
float KhoangcachAB(Diem pt1,Diem pt2) {
	float kq;
	float dv=pt1.x - pt2.x;
	float dx= pt1.y - pt2.y;
	kq = sqrt((dv*dv)+(dx*dx));
	return kq;
}
int kiemtraTH(Diem pt) {
	if(pt.y==0 && pt.x!=0) {
		return 1;
	}else {
		return 0;
	}
}
int kiemtraGTD(Diem pt) {
	if(pt.x==0 && pt.y==0) {
		return 1;
	}else {
		return 0;
	}
}

