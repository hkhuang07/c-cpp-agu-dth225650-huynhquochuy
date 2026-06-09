/*
Bài 3.7. Viết hàm tìm ước số chung lớn nhất của 2 số nguyên dương. Viết chương trình nhập vào hai số nguyên dương, sử dụng hàm vừa viết để tìm và in ra ước chung lớn nhất của hai số nguyên vừa nhập.
*/

#include <stdio.h>

// Khai báo nguyên mẫu hàm
int FindGCD_Euclid(int a, int b);

int main()
{
    int a, b, gcd;
    
    // Kiểm tra đầu vào, đảm bảo a và b là số nguyên dương
    do {
        printf("Nhap so nguyen duong a: ");
        scanf("%d", &a);
        printf("Nhap so nguyen duong b: ");
        scanf("%d", &b);
    } while (a <= 0 || b <= 0);
    
    gcd = FindGCD_Euclid(a, b);

    printf("Uoc so chung lon nhat cua %d va %d la: %d\n", a, b, gcd);
    
    return 0;
}

// Hàm tìm GCD sử dụng thuật toán Euclid (chia lấy phần dư)
int FindGCD_Euclid(int a, int b)
{
    // Thuật toán Euclid bằng đệ quy
    if (b == 0)
    {
        return a;
    }
    return FindGCD_Euclid(b, a % b);

    /*/ Thuật toán Euclid bằng vòng lặp
    int temp;
    while (b != 0)
    {
        temp = b;
        b = a % b;
        a = temp;
    }
    return a;*/
}