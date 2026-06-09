#include <stdio.h>

#define MAX 100

void InputArray(int a[], int n);
int ArraySum(int a[], int n);


int main() {
    int a[MAX], n, sum;
    FILE *fp;
    // 1. Nhap danh sach cac phan tu la so nguyen.
    printf("Please enter quatity of element: ");
    scanf("%d", &n);
    InputArray(a, n);
    
    // 2. Ghi cac phan tu vua nhap vap tap tin van ban (dulieu.txt)
    fp = fopen("exercise08_data.txt", "wt"); // Mo file dulieu.txt
    if(fp != NULL){
        // Ghi cac phan tu a[i] trong mang vao file fp
        fprintf(fp,"\n");
        for(int i = 0; i < n; i++)
            fprintf(fp, "%d ", a[i]); // Ghi gia tri a[i] vao file fp
        fclose(fp); // Dong file
    }
    else
        printf("\nError, can not open file!");
    
    // 3. Tinh tong gia tri cac phan tu
    sum = ArraySum(a, n);
    
    // 4. Ghi ket qua tong vao cuoi tap tin
    fp = fopen("exercise08_data.txt", "at"); // Mo file dulieu.txt de ghi noi vao cuoi
    if(fp != NULL){
        fprintf(fp, "%d", sum); // Ghi gia tri tong vao file fp
    
        fclose(fp); // Dong file
    }
    else
        printf("\nError, can not open file!");

    return 0;
}

void InputArray(int a[], int n){
    for(int i = 0; i < n; i++){
        printf("Please enter element %d: ", i);
        scanf("%d", &a[i]);
    }
}

int ArraySum(int a[], int n){
    int tong = 0;
    for(int i = 0; i < n; i++)
        tong += a[i];
    return tong;
}