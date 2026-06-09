/*
Bài 1.6. Viết chương trình nhập hai số nguyên a, b. Hãy in ra tổng bình phương của hai số. Tong=a2+ b2.
*/
#include <stdio.h>

int main()
{
    int a, b, sumsquare=0;

    printf("Enter number a: "); scanf("%d", &a);
    printf("Enter number b: "); scanf("%d", &b);

    sumsquare = a * a + b * b;

    printf("Sum of squares of %d and %d is: %d\n", a, b, sumsquare);

    return 0;
}