/*

*/
#include <stdio.h>

int main()
{
    int a, b;
    float median;

    printf("Enter a: "); scanf("%d", &a);
    printf("Enter b: "); scanf("%d", &b);

    median = (float)(a+b)/2;

    printf("Median of %d and %d is: %.2f\n", a, b, median);

    return 0;
}