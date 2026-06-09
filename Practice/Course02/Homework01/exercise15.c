/*
Câu 15:    Cho n là một số nguyên dương. Hãy in ra màn hình số đảo của n. Ví dụ: n=489 thì in ra màn hình là 984.
 */
#include <stdio.h>

 int main()
 {
    int n,tmp;
    printf("Enter n: ");
    scanf("%d",&n);
    tmp = n;
    int a[n];

    while(tmp > 0)
    {
        int digit = tmp%10;
        tmp = tmp/10;
        printf("%d",digit);
    }
  
 }