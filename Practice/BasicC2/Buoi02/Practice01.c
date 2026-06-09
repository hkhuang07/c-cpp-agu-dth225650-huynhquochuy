/*
Viet ham kiem tra so nguyen to, chay chuong trinh con nhap vao mot so n kiểm tra n có phải số nguyên tố hay không
 */

#include<stdio.h>
int CheckPrime(int n);

int main()
{
    int n;
    int check = 0;
    
    printf("Enter n: "); 
    scanf("%d",&n);

    check = CheckPrime(n);
    
    if(check==0)
        printf("n is prime number");
    else    
        printf("n is not prime number");

    return 0;
 }

 int CheckPrime(int n)
 {
    if(n == 0)
        return 1;
    else{
        for(int i = 2; i<n; i++)
        {
            if(n%i==0)
                return 1;
            else    
                return 0;
        }
    }
 }