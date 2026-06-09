/*
Bài 2.1. Viết chương trình giải phương trình bậc nhất dạng: , trong đó a có thể bằng 0.  
Thuật giải:
- Nếu a=0     
          + Nếu b=0 kết luận phương trình vô số nghiệm
          + Nếu b≠0 thì phương trình vô nghiệm
- Nếu a≠0 thì phương trình có nghiệm
          + Nghiệm x = -b/a
*/
#include <stdio.h>

int main()
{
    int a, b; 

    printf("Enter a and b for the expression ax+b = 0\n");
    printf("Enter number a:  "); scanf("%d", &a);
    printf("Enter number b:  "); scanf("%d", &b);

    if(a==0)
    {
        if(b==0)
        {
            printf("The equation 0x+0 has infinite solutions.\n");
        }
        else
        {
            printf("The equation 0x+%d has no solution.\n", b);
        }
    }
    else
    {
        printf("The equation ax+b has solution x = %.2f\n", (float)-b/a);
    }

    return 0;
}