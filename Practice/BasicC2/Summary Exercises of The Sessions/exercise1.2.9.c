/*
Bài 2.9. Viết chương trình cho phép nhập vào một số nguyên dương n. Hãy in ra màn hình số đảo của n.
Ví dụ: n=269 thì in ra màn hình là 962.

*/

#include <stdio.h>
int main()
{
    int n;
    printf("Enter number: "); scanf("%d", &n);
    int tmp = n;
    
    while(tmp >0)
    {
        int digit = tmp % 10;
        tmp /= 10;
        printf("%d", digit); 
    }


    return 0;
}