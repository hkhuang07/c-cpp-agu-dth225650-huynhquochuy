/*
Bài 3.7. Viết hàm tìm ước số chung lớn nhất của 2 số nguyên dương. Viết chương trình nhập vào hai số nguyên dương, sử dụng hàm vừa viết để tìm và in ra ước chung lớn nhất của hai số nguyên vừa nhập.
*/

#include <stdio.h>

// Khai báo nguyên mẫu hàm
int FindGCD_Loop(int a, int b);

int main()
{
    int a, b, gcd;
    
    // Kiểm tra đầu vào, đảm bảo a và b là số nguyên dương
    do {
        printf("Enetr number a: ");
        scanf("%d", &a);
        printf("Enter number b: ");
        scanf("%d", &b);
    } while (a <= 0 || b <= 0);
    
    gcd = FindGCD_Loop(a, b);

    printf("The greatest common divisor of %d and %d is: %d\n", a, b, gcd);
    
    return 0;
}

// Tối ưu 1: Vòng lặp hiệu quả hơn
// Tối ưu 2: Đổi tên hàm để dễ phân biệt
int FindGCD_Loop(int a, int b)
{
    // Tìm số nhỏ hơn trong hai số để bắt đầu vòng lặp
    int min = (a < b) ? a : b;

    // Duyệt từ số nhỏ nhất xuống 1
    for (int i = min; i >= 1; i--)
    {
        if (a % i == 0 && b % i == 0)
        {
            return i; // Trả về ngay khi tìm thấy ước chung lớn nhất
        }
    }
    
    return 1; // Trường hợp không tìm thấy (mặc dù luôn tìm thấy 1)
}