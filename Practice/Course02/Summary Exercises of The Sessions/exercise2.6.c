/*
Bài 3.6. Viết hàm tính và trả về tổng bình phương nghịch đảo
các số từ 1 đến n theo công thức S = 1/1^2 + 1/2^2 + ... + 1/n^2.
Viết chương trình nhập vào một số nguyên dương n, sử dụng hàm vừa viết để tính và in ra kết quả.
*/

#include <stdio.h>

// Khai báo nguyên mẫu hàm
double SumInverseSquare(int n);

int main()
{
    int n;
    double result;

    // Yêu cầu người dùng nhập một số nguyên dương và kiểm tra đầu vào
    do
    {
        printf("Enter a positive integer n: ");
        scanf("%d", &n);
        if (n <= 0)
        {
            printf("Please enter a positive integer greater than 0.\n");
        }
    } while (n <= 0);
    
    // Gọi hàm để tính tổng và gán kết quả
    result = SumInverseSquare(n);

    // In kết quả ra màn hình
    // Sử dụng %.10f để hiển thị kết quả với 10 chữ số thập phân
    printf("The sum of the inverse square roots from 1 to %d is: %.10f\n", n, result);

    return 0;
}

// Hàm tính tổng bình phương nghịch đảo
double SumInverseSquare(int n)
{
    double sum = 0.0;
    
    // Sử dụng vòng lặp để tính tổng
    for (int i = 1; i <= n; i++)
    {
        // Phép chia 1.0 / (i * i) đảm bảo phép tính được thực hiện trên số thực
        sum += 1.0 / (double)(i * i);
    }
    
    return sum;
}