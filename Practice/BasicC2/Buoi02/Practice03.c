/*
Cho n là một số nguyên dương. VIết hàm tính và trả về tổng bình phương nghịch đảo các số từ 1 dến n. Viết CT chính cho phép nhập vòa 1 số nguyên dương, sử dụng hàm vừa tính để tính va print ra giá trị
*/

#include <stdio.h>

float ReserverSumSquare(int n);
int main()
{
    int n;
    float sum;
    printf("Enter n: "); scanf("%d",&n);

    sum = ReserverSumSquare(n);

    printf("Reverse Sum Square: %f",sum);

    return 0;
}

float ReserverSumSquare(int n)
{
    float result= 0;
    for(int i=1 ; i<=n ;i++)
    {
        result += (1.0/(i*i));
    }
    return result;
}