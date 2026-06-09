/*
Bài 3.2. Viết hàm tính và trả về tổ hợp chập k của n theo công thức: C(k, n) = n! / (k! * (n-k)!), trong đó n! = 1*2*3*...*n với n, k là các số nguyên dương (k <= n).
Viết chương trình nhập vào một số nguyên n và một số nguyên k, sử dụng hàm vừa viết để tính và in ra giá trị tổ hợp.
Ví dụ: C(3, 5) = 10
*/

#include <stdio.h>

// Khai báo nguyên mẫu hàm (Function Prototypes)
long long Factorial(int n);
long long Ckn(int k, int n);

int main()
{
    int k, n;

    // Nhập giá trị n và k với kiểm tra hợp lệ
    do {
        printf("Nhap so nguyen n (n >= 0): ");
        scanf("%d", &n);
    } while (n < 0);

    do {
        printf("Nhap so nguyen k (0 <= k <= %d): ", n);
        scanf("%d", &k);
    } while (k < 0 || k > n);
    
    // In giá trị của n!
    printf("Giai thua cua n la: %lld\n", Factorial(n));

    // Tính và in giá trị tổ hợp
    long long result = Ckn(k, n);
    printf("To hop chap %d cua %d la: %lld\n", k, n, result);

    return 0;
}

// Hàm tính giai thừa
long long Factorial(int n)
{
    // Kiểm tra trường hợp đặc biệt của giai thừa
    if (n < 0) {
        return -1; // Trả về giá trị lỗi nếu n âm
    }
    if (n == 0 || n == 1) {
        return 1;
    } else {
        return n * Factorial(n - 1);
    }
}

// Hàm tính tổ hợp chập k của n
long long Ckn(int k, int n) {
    if (k < 0 || k > n) {
        return 0; // Trường hợp không hợp lệ
    }
    if (k == 0 || k == n) {
        return 1; // Trường hợp đặc biệt
    }
    
    long long result = Factorial(n) / (Factorial(k) * Factorial(n - k));
    return result;
}