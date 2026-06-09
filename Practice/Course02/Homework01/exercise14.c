/*
    Câu 14:    Cho n là một số nguyên dương có ít nhất 2 chữ số. Hãy in ra màn hình chữ số đầu và số cuối của n. Ví dụ: n=239 thì in ra màn hình lần lượt là 2 và 9.
 */

#include <stdio.h>
int main() {
    int n, firstdigit, lastdigit;

    do{
        printf("Enter number (at least 2 digit): ");
        if(scanf("%d",&n)!= 1)
        {
            printf("Invalid number!\n");
            
            /*while(getchar() != '\n')
            n=0;
            continue;*/
        }
    }while(n<10); int tmpN = n;

    lastdigit = n%10;
    while(tmpN >= 10)
    {
        tmpN /= 10;
    }
    firstdigit = tmpN;

    printf("The first digit: %d\n",firstdigit);
    printf("The last digit: %d\n",lastdigit);

    return 0; 
}