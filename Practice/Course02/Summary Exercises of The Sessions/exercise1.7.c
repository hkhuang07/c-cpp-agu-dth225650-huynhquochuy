/*
Bài 1.7. Viết chương trình nhập hai số nguyên a, b. Hãy tính giá trị biếu thức (a+b)2.
*/

#include <stdio.h>

int main()
{
    int a,b,expression=0;

    printf("Enter a: "); scanf("%d",&a);
    printf("Enter b: "); scanf("%d",&b);

    expression = (a+b)*(a+b);

    printf("The value of the expression (%d+%d)^2 is: %d\n", a,b,expression);

    return 0;
}