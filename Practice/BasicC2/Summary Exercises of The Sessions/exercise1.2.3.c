/*
Bài 2.3. Viết chương trình nhập số tự nhiên n , với n nằm trong đoạn từ 0 đến 100. Nếu nhập n không hợp lý thì yêu cầu nhập lại, ngược lại thì in số n ra màn hình và kết thúc chương trình.
 */

#include <stdio.h>

int main()
{
    int n;
    do{
        printf("Enter number: "); scanf("%d",&n);
    }while(n<0 || n>100);

    printf("The number you entered is: %3d\n", n);

    return 0;
}