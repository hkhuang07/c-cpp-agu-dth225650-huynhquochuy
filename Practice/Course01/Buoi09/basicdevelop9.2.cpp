#include <stdio.h>

struct HinhVuong {
	float canh, dt, cv;
};

void Nhap(HinhVuong *hvs);
void TinhCv_Dt(HinhVuong *hvs);
void Nhaps(HinhVuong hvs[], int &n);
void Xuat(HinhVuong hvs);
void Xuats(HinhVuong hvs[], int n);
float TongChuVi(HinhVuong hvs[], int n);
float TBCDienTich(HinhVuong hvs[], int n);

int main() {
	int n;
	HinhVuong hv[100];
	
	Nhaps(hv, n);
	Xuats(hv, n);
	float tongCv = TongChuVi(hv, n);
	printf("Tong chu vi: %.2f\n", tongCv);
	float tbcDt = TBCDienTich(hv, n);
	printf("Trung binh cong dien tich: %.2f\n", tbcDt);
}

void Nhap(HinhVuong *hv) {
	printf("Nhap chieu dai canh: "); scanf("%f", &hv->canh);
	TinhCv_Dt(hv);
}

void TinhCv_Dt(HinhVuong *hv) {
	hv->cv = 4*hv->canh;
	hv->dt = hv->canh * hv->canh;
}

void Nhaps(HinhVuong hv[], int &n) {
	do {
		printf("Nhap so luong hinh vuong: "); scanf("%d", &n);
	
		if (n < 1 || n > 100)
			printf("Vui long nhap so luong hinh vuong > 1 va < 101");
	} while (n < 1 || n > 100);
	
	for (int i=0; i < n; i++) {
		printf("Nhap hinh thu %d: \n", i+1);
		Nhap(&hv[i]);
	}
} 

void Xuat(HinhVuong hv) {
	printf("Canh: %.2f\n", hv.canh);
	printf("Chu vi: %.2f\t Dien tich: %.2f\n", hv.cv, hv.dt);
}

void Xuats(HinhVuong hv[], int n) {
	for (int i=0; i < n; i++) {
		printf("\nHinh thu %d\n", i+1);
		Xuat(hv[i]);
	}
}

float TongChuVi(HinhVuong hv[], int n) {
	float total = 0;
	for (int i=0; i < n; i++) {
		total += hv[i].cv;
	}
	return total;
}

float TBCDienTich(HinhVuong hv[], int n) {
	float total;
	for (int i=0; i<n; i++) {
		total += hv[i].dt;
	}
	return total / n;
}

