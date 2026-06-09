#include <stdio.h>

void NhapMang(int arr[][100], int &rows, int &cols) {
    do {
        printf("Nhap so dong: "); scanf("%d", &rows);
        if (rows <= 0)
            printf("Vui long nhap dong > 0\n");
    } while (rows <= 0);
    do {
        printf("Nhap so cot: "); scanf("%d", &cols);
        if (rows <= 0)
            printf("Vui long nhap so cot:  > 0\n");
    } while (cols <= 0);
   
    for (int i=0; i<rows; i++) {
    for (int j=0; j<cols; j++) {
    printf("Nhap arr[%d][%d]: ", i+1, j+1);
            scanf("%d", &arr[i][j]);
        }
    }
}

void XuatMang(int a[][100], int rows, int cols) {
    for (int i=0; i<rows; i++) {
        for (int j=0; j<cols; j++) {
            printf("a[%d][%d]: %d\t", i+1, j+1, a[i][j]);
        }
        printf("\n");
    }
}

void LietKePhanTuDuyNhat(int A[][100], int B[][100], int na, int nb, int ma, int mb) {

// Lap mang A
for (int rowA=0; rowA < na; rowA++) // Lap qua A
for (int colA=0; colA < ma; colA++) {
int isOnly = 1;
for (int rowB=0; rowB < nb; rowB++) // Lap qua B
for (int colB=0; colB < mb; colB++) {
if (A[rowA][colA] == B[rowB][colB])
isOnly = 0;
}
if (isOnly == 1) {
printf("%d\t", A[rowA][colA]);
}
}
// Lap mang B
for (int rowB=0; rowB < nb; rowB++) // Lap qua B
for (int colB=0; colB < mb; colB++) {
int isOnly = 1;
for (int rowA=0; rowA < na; rowA++) // Lap qua A
for (int colA=0; colA < ma; colA++) {
if (B[rowB][colB] == A[rowA][colA])
isOnly = 0;
}
if (isOnly == 1) {
printf("%d\t", B[rowB][colB]);
}
}

}

int CongMaTran(int A[][100], int B[][100], int C[][100], int na, int nb, int ma, int mb) {

if (na != nb || ma != mb) {
printf("-> Khong the cong 2 ma tran:<");
} else {
for (int i=0; i < na; i++) // Dong A = Dong B, Cot A = Cot B
for (int j=0; j < ma; j++) {
C[i][j] = A[i][j] + B[i][j];
}
return 1;
}
return 0;
}

int NhanMaTran(int A[][100], int B[][100], int D[][100], int na, int nb, int ma, int mb) {
int sum;
if (na != mb || ma != nb) {
printf("-> Khong the nhan 2 ma tran :(");
} else {
for (int i=0; i < na; i++) {
for (int j=0; j < mb; j++) {
sum = 0;
for (int k=0; k < ma; k++) {
sum = sum + A[i][k] * B[k][j];
}
D[i][j] = sum;
}
}

return 1;
}
return 0;
}

int main() {
    int na=0, ma=0; int A[100][100];
    int nb=0, mb=0; int B[100][100];
    int C[100][100]; int D[100][100];
    printf("Nhap mang A\n");
NhapMang(A, na, ma);
printf("Nhap mang B\n");
NhapMang(B, nb, mb);

// ---- XUAT MANG ----
// printf("Xuat mang A\n");
// XuatMang(A, na, ma);
// printf("Xuat mang B\n");
// XuatMang(B, nb, mb);

printf("\n--[ LIET KE NHUNG PHAN TU CHI XUAT HIEN TRONG MOT MA TRAN ]--\n");
LietKePhanTuDuyNhat(A, B, na, nb, ma, mb);

printf("\n--[ CONG MA TRAN ]--\n");
int congDuocMT = CongMaTran(A, B, C, na, nb, ma, mb);
if (congDuocMT == 1) {
XuatMang(C, na, ma);
}

printf("\n--[ NHAN MA TRAN ]--\n");
int nhanDuocMT = NhanMaTran(A, B, D, na, nb, ma, mb);
if (nhanDuocMT == 1) {
XuatMang(D, na, ma);
}

    return 0;
}

