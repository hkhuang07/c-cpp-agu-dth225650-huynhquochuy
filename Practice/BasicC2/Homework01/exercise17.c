/*
Câu 17:    Viết chương trình nhập vào 2 số nguyên a và b với điều kiện a ∈ [-10, 10] và b phải lớn hơn a.
 */
#include <stdio.h>

 int main()
 {
    int a,b;
    do{
        printf("Enter a (-10<=a<=10): "); scanf("%d",&a);
    }while(a<-10 || a>10 );
    do{
        printf("Enter b (b > a): "); scanf("%d",&b);
    }while(b<=a);
    
    printf("Value a: %d \nValue b: %d",a,b);

    return 0;
 }