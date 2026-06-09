/*
Bài 2.5. Viết chương trình nhập vào một số nguyên dương. Hãy kiểm tra số vừa nhập có phải số chính phương hay không. Biết rằng, số chính phương là bình phương của một số nguyên khác.
*/

#include <stdio.h>

int main()
{
    int n;
    do{
        printf("Enter a positive integer n: ");
        scanf("%d", &n);
    }while(n<0);

    int isPerfectSquare = 0; 
    for(int i = 0; i * i <= n; i++) 
    {
        if(i * i == n) 
        {
            isPerfectSquare = 1;
            break; 
        }
    }
    if(isPerfectSquare)
    {
        printf("%d is a perfect square.\n", n);
    }
    else
    {
        printf("%d is not a perfect square.\n", n);
    }
  
    return 0;
}


