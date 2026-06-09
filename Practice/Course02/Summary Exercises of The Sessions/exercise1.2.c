/*
Bài 1.2. Viết chương trình nhập vào một ký tự. Hãy in ra mã ASCII của ký tự.
*/

#include <stdio.h>

int main()
{
    char c;
    printf("Enter a character: ");
    scanf(" %c", &c);

    printf("The ASCII value of %c is: %i \n",c, (int)c);
    
    return 0;
}