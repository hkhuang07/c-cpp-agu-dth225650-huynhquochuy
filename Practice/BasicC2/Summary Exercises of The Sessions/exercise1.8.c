/*
Bài 1.8. Viết chương trình nhập một số nguyên n. Hãy in ra phần nguyên và phần dư khi chia n cho 6.
*/

#include <stdio.h>

int main()
{
    int number,remainder=0,quotient=0;


    printf("Enter a number: "); scanf("%d", &number);

    quotient = number / 6;
    remainder = number % 6;

    
    printf("The result of dividing %d by 6 is: %d with a remainder of %d\n", number, quotient, remainder);
    

    return 0;
}