/*
    Viết chương tình cho phép nhập vào các số nguyên từ bàn phím
    Giá trị tổng được khởi tạo là 0,
    Trong khi giá trị tổng nhỏ hơn hoặc bằng 100 thì tính tổng và nhập tiếp tục.
    Khi giá trị tổng lớn hơn 100 thì in tổng ra màn hình và dừng
*/

#include <stdio.h>

int main()
{
    int sum=0;
    int n;
    do
    {
        printf("Enter n: ");
        scanf("%d",&n);

        sum += n;
        printf("Sum: %3d\n\n",sum);

    } while (sum<=100);    
    return 0;
}