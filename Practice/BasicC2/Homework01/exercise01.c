/*
Câu 1:        Viết chương trình giải phương trình bậc hai dạng: ax2 + bx + c = 0 (a # 0). Thuật giải: Tính delta. Xét delta: nếu delta < 0 thì phương trình vô nghiệm, ngược lại nếu delta == 0 thì phương trình có nghiệm kép x = -b/(2 * a), ngược lại phương trình có hai nghiệm phân biệt: x1=(-b+sqrt(delta))/(2*a), x2=(-b-sqrt(delta))/(2*a), trong đó hàm sqrt nằm trong thư viện math.h và có chức năng tính căn bậc hai.
*/
#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c;
    double delta, x1, x2;
    printf("<====THE PROGRAM SOLVES THE QUADRATIC EQUATION ax^2 + bx + c = 0 ====>\n");

    do{
        printf("Enter cofficients a, (a != 0): ");
        scanf("%lf", &a);
    }while(a == 0);
    printf("Enter cofficients b: ");
    scanf("%lf", &b);
    printf("Enter cofficients c: ");
    scanf("%lf", &c);

    delta = b * b - 4 * a * c;

    if(delta < 0){
        printf("The equation has not solutions.\n");
        return 0;
    }
    else{
        if(delta == 0){
            x1 = -b / (2 * a);
            printf("The equation has one double solution: x = %.2lf\n", x1);
        }
        else {
            x1 = (-b + sqrt(delta)) / (2 * a);
            x2 = (-b - sqrt(delta)) / (2 * a);
            printf("The equation has two distinct solutions: x1 = %.2lf, x2 = %.2lf\n", x1, x2);
        }
    }

    return 0;
}