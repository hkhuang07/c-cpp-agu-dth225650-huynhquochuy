/*
    Cho n là một số nguyên dương
    Hãy tính và in ra màn hình tổng các chữ số của n
*/
#include <stdio.h>

int main()
{
    int sum=0;
    int n, tmp;

    printf("Enter number: ");
    scanf("%d",&n);

    int tmp_n=n;

    while(tmp_n>0)
    {
        tmp = tmp_n%10;
        tmp_n = tmp_n/10;
        sum+=tmp;
    }
    printf("Sum digital of number %d is %d ",n,sum);
    printf("\n");

    return 0;
}