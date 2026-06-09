/*
Bài 3.8. Viết hàm tìm bội số chung nhỏ nhất của 2 số nguyên dương. Viết chương trình nhập vào hai số nguyên dương, sử dụng hàm vừa viết để tìm và in ra bội số chung nhỏ nhất của hai số nguyên vừa nhập.
*/

#include <stdio.h>

// Khai báo nguyên mẫu hàm
int FindGCD_Euclid(int a, int b);
long long FindLCM(int a, int b);

int main()
{
    int a, b;
    long long lcm;

    // Yêu cầu người dùng nhập hai số nguyên dương và kiểm tra đầu vào
    do {
        printf("Nhap so nguyen duong a: ");
        scanf("%d", &a);
        printf("Nhap so nguyen duong b: ");
        scanf("%d", &b);
    } while (a <= 0 || b <= 0);
    
    // Gọi hàm để tính BCNN và gán kết quả
    lcm = FindLCM(a, b);

    // In kết quả ra màn hình
    printf("Boi so chung nho nhat cua %d va %d la: %lld\n", a, b, lcm);
    
    return 0;
}

// Hàm tìm Uoc so chung lon nhat (GCD) su dung thuat toan Euclid
int FindGCD_Euclid(int a, int b)
{
    if(b == 0)
        return a;
    else 
        return FindGCD_Euclid(b,a%b);
}

// Hàm tìm Boi so chung nho nhat (LCM)
// Sử dụng long long để tránh tràn số khi a*b quá lớn
long long FindLCM(int a, int b)
{
    // Sử dụng công thức LCM(a, b) = (a * b) / GCD(a, b)
    // Thực hiện phép chia trước để tránh tràn số
    // Ví dụ: LCM(100000, 200000) = (100000/100000) * 200000 = 200000
    // Thay vì (100000 * 200000)/100000 = 20000000000/100000, có thể tràn số
    return (long long)a * b / FindGCD_Euclid(a, b);
}