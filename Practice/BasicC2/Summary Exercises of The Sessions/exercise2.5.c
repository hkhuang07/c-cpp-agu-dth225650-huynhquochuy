/*
Bài 3.5. Viết hàm tính và trả về tổng bình phương các số từ 1 đến n theo công thức
S = n(n+1)(2n+1)/6. Viết chương trình nhập vào một số nguyên dương n, sử dụng hàm vừa viết để tính và in ra kết quả.
*/

#include <stdio.h>

// Sử dụng kiểu dữ liệu long long để tránh tràn số
long long SumSquare(int n);

int main()
{
    int n;
    long long result; // Tối ưu 2: Sử dụng long long để lưu kết quả

    do
    {
        printf("Enter number n (n>0): ");
        scanf("%d", &n);
        if (n <= 0)
        {
            printf("Please enter an integer greater than 0.\n");
        }
    } while (n <= 0);
    
    result = SumSquare(n);

    // Sử dụng %lld để in ra giá trị của long long
    printf("The sum of the squares of the numbers from 1 to %d is: %lld\n", n, result);

    return 0;
}

// Tối ưu 1: Sử dụng công thức toán học để tính tổng, giảm độ phức tạp từ O(n) xuống O(1)
// Tối ưu 2: Hàm trả về long long
long long SumSquare(int n)
{
    // Cần đảm bảo phép chia cho 6 không bị mất phần thập phân.
    // Với n, n+1, 2n+1, luôn có ít nhất một số chia hết cho 2 và một số chia hết cho 3.
    //1*1+2*2+3*3...n*n ===>
    // Do đó, tích n(n+1)(2n+1) luôn chia hết cho 6.
    return (long long)n * (n + 1) * (2 * n + 1) / 6;
}