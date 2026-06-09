/*
Câu 11:    Viết chương trình cho phép người dùng nhập số thực từ bàn phím, giá trị tổng được khởi tạo bằng 0. Trong khi số được nhập lớn hơn 0, thì tính tổng nghịch đảo và cho phép người dùng nhập tiếp tục. Khi số được nhập nhỏ hơn hay bằng 0, thì in ra giá trị tổng và kết thúc chương trình.
 */

#include <stdio.h>

int main()
{
    float n;
    float inverseSum = 0.0;

    printf("Program to calculate the inverse sum of linear numbers.\n");
    printf("Enter 0 or a negative number to end.\n");
    
    do{
        printf("Enter n: "); 
        scanf("%f",&n);
        if(n!=0)
        {
            inverseSum += (1.0 / n);
        }
    }while (n>0);
    
        
    printf("Inverse sum : %.2f\n",inverseSum);

    return 0;
}



/*
int main()
{
    float n;
    float inverseSum = 0.0;

    printf("Program to calculate the inverse sum of linear numbers.\n");
    printf("Enter 0 or a negative number to end.\n");
    while (1)
    {
        printf("Enter n: ");
        if (scanf("%f", &n) != 1)
        {
            printf("Input error! Please enter float number!");
            while (getchar() != '\n')
                ;
            continue;
        }
        if (n > 0)
        {
            inverseSum += (1.0 / n); // Tính nghịch đảo và cộng vào tổng
        }
        else // n <= 0
        {
            break; // Thoát khỏi vòng lặp khi số nhập vào nhỏ hơn hoặc bằng 0
        }
    }
    printf("Inverse sum : %.2f\n",inverseSum);

    return 0;
} */