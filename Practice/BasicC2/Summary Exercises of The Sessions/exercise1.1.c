/*
Bài 1.1. Viết chương trình nhập vào một ký tự, một số nguyên, một số thực. Hãy in ra màn hình ký tự có độ rộng là 3, số nguyên có độ rộng là 6, số thực có độ rộng là 8 với 3 chữ số lẻ.
*/
#include <stdio.h>

int main()
{
    //Khai báo biến
    char c;
    int i;
    float f;

    //Nhập vào ký tự, số nguyên, số thực
    printf("Enter a character: ");
    scanf(" %c", &c); 
    printf("Enter an integer: ");
    scanf("%d", &i);
    printf("Enter a float: ");
    scanf("%f",&f);
    //In ra
    printf("Character with width 3: '%3c'\n",c);
    printf("Integer with width 6: '%6d'\n",i);
    printf("Float with width 8, 3 decimal places: '%8.3f'\n",f);
    //Kết thúc chương trình
    return 0;
}