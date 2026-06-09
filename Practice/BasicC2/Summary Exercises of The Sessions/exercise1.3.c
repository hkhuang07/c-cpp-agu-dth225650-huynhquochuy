/*
Bài 1.3. Viết chương trình nhập hai số nguyên a, b. Hãy in ra tổng và tích của hai số.
*/

#include <stdio.h>

int main()  
{
    int a, b, sum, mul;

    printf("Enter number a: ");
    scanf("%d",&a);
    printf("Enter number b: ");
    scanf("%d",&b);

    printf("Sum: %d\nMutiplication: %d\n", a + b, a * b);

    return 0;
}