/*
Câu 12:    Viết chương trình cho phép nhập vào một số nguyên dương n. Tùy theo giá trị của n, hãy in ra các dấu * như ví dụ bên dưới:
Nếu n=3, thì in
*
**
***
Nếu n=4, thì in
*
**
**
***

*/
#include <stdio.h>

int main()
{
    int n;
    printf("Enter n: ");
    scanf("%d",&n);

    for(int i = 0; i < n; i++)
    {
        for(int j=0;j<i+1;j++)
        {
            printf("*");
            
        }
        printf("\n");

    }
    return 0;
}