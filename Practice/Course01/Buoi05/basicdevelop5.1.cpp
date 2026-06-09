#include <stdio.h>
void nhapMang(int arr[], int len) {
   
    for (int i=0; i<len;i++) {
        printf("Nhap gia tri phan tu thu %d: ", i+1);
        scanf("%d", &arr[i]);
    }
}

void xuatMang(int arr[], int len) {
    for (int i=0; i<len;i++) {
        printf("Gia tri phan tu thu %d: %d\n", i+1, arr[i]);
    }
}

int timX(int arr[], int len) {
    int x;
    printf("Nhap x: "); scanf("%d", &x);
    for (int i=0; i<len;i++) {
        if (x == arr[i]) {
            return i+1;
        }
    }
    return -1;
}

int lietKeX(int arr[], int len) {
    int x;
    int count = 0;
    printf("Nhap x: "); scanf("%d", &x);
   
    printf("Vi tri phan tu bang x: ");
    for (int i=0; i<len;i++) {
        if (x == arr[i]) {
            count++;
            printf("%d \t", i+1);
        }
    }
    return count;
}

void ChiaHetCho2(int a[], int len) {
    printf("Phan tu co dau hieu chia het cho 2\n");
    for (int i=0; i<len; i++) {
        if (a[i] % 2 == 0)
            printf("a[%d]: %d \t", i+1, a[i]);
    }
}

void lietKeXY(int a[], int len) {
    // printf("len: %d\n", len);
    printf("x<=y\n");
    for (int i=0; i<len; i++) {
        for (int j=0; j<len; j++) {
            if (a[i] <= a[j] && i != j)
                printf("a[%d]: %d <= a[%d]: %d\n", i+1, a[i], j+1, a[j]);
        }
    }
}

void lonHonPhiaSau(int a[], int len) {
    printf("Liet ke phan tu lon hon phan tu dung lien sau\n");
    for (int i=0; i<len; i++) {
        if (a[i] > a[i+1])
            printf("a[%d]: %d", i+1, a[i]);
    }
}

void XoaPhanTu(int a[], int &n) {
    int pos;
    printf("Nhap vi tri can xoa:"); scanf("%d", &pos);
    // Dich chuyen mang
    for(int i = pos-1; i < n - 1; i++){
        a[i] = a[i+1];
    }
   
    --n;
}

void TachMang(int a[], int b[], int c[], int len, int &nB, int &nC) {
    int j=0, k=0;
    for (int i=0; i<len; i++) {
        if (a[i] % 2 == 0) {
            nB++;
            b[j] = a[i];
            j++;
           
        } else {
            nC++;
            c[k] = a[i];
            k++;
        }
    }

   
}
int main() {
    int n;
    printf("Nhap so luong phan tu: "); scanf("%d", &n);
    int arr[n];
    nhapMang(arr, n);
    printf("\n----[ LIET KE CAP X,Y ]----\n");
    lietKeXY(arr, n);
    int nB, nC, b[nB], c[nC];
   
    //Tach mang chan va le
    // TachMang(arr, b, c, n, nB, nC);
    // xuatMang(b, nB);
    printf("\n----[ PT CHIA HET CHO 2 ]----\n");
    ChiaHetCho2(arr, n);
    printf("\n----[ XOA PT X ]----\n");
    XoaPhanTu(arr, n);
    printf("\n----- MANG SAU KHI XOA -----\n");
    xuatMang(arr, n);
    printf("\n----[ TIEM VI TRI X ]----\n");
    int x = timX(arr, n);
    printf("Vi tri cua x trong arr la %d", x);
    printf("\n----[ LIET KE PT BANG NHAU ]----\n");
    int count = lietKeX(arr, n);
    printf("\nCo %d phan tu bang gia tri cua x", count);
    return 0;
}



