
#include <stdio.h>

struct HinhChuNhat {
	float dai, rong, dt, cv;
};

void Nhap(HinhChuNhat *hcn) {
	printf("Nhap chieu dai, chieu rong: "); scanf("%f%f", &hcn->dai, &hcn->rong);
	hcn->cv = (hcn->dai + hcn->rong) * 2;
	hcn->dt = hcn->dai * hcn->rong;
}

void Nhaps(HinhChuNhat hcns[], int &n) {
	printf("Nhap n: "); scanf("%d", &n);
	
	for (int i=0; i < n; i++) {
		printf("Nhap hinh thu %d: \n", i+1);
		Nhap(&hcns[i]);
	}
} 

void Xuat(HinhChuNhat hcn) {
	printf("Dai: %.2f\tRong: %.2f\n", hcn.dai, hcn.rong);
	printf("Chu vi: %.2f\t Dien tich: %.2f\n", hcn.cv, hcn.dt);
}

void Xuats(HinhChuNhat hcns[], int n) {
	for (int i=0; i < n; i++) {
		printf("\nHinh thu %d\n", i+1);
		Xuat(hcns[i]);
	}
}

void DienTich_ChuVi(HinhChuNhat hcns[], int n) {
	for (int i=0; i < n; i++)
		if (hcns[i].cv == hcns[i].dt)
			Xuat(hcns[i]);
}

void SapXep(HinhChuNhat h[], int n) {
	for (int i=0; i < n+1; i++)
		for (int j=i; j < n; j++) {
			if (h[i].dt > h[j].dt) {
				float v = h[i].dt;
				h[i].dt = h[j].dt;
				h[j].dt = v;
			}
		}
}

int main() {
	int n;
	HinhChuNhat hcns[100];
	Nhaps(hcns, n);
	Xuats(hcns, n);
	printf("\nHCN co dt = cv:\n");
	DienTich_ChuVi(hcns, n);
	printf("\nSau khi sap xep:\n");
	SapXep(hcns, n);
	Xuats(hcns, n);

}

