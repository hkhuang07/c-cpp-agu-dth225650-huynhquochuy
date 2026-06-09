/*
Bài 2.6. Viết chương trình nhập vào hai số nguyên dương. Tìm và in ra ước chung lớn nhất của hai số nguyên vừa nhập.
- Thuật giải:
  - Nhập hai số nguyên dương a và b
    - Nếu a < b thì hoán đổi giá trị của a và b
    - Sử dụng thuật toán Euclid để tìm ước chung lớn nhất (GCD)
    - Trong khi b khác 0, thực hiện:
      - Lưu giá trị của b vào biến tạm temp
      - Cập nhật b bằng a % b (lấy phần dư)
      - Cập nhật a bằng temp (giá trị cũ của b)
    - In ra kết quả
*/

#include <stdio.h>

int main() {
    int a, b, temp;

    printf("Enter two positive integers:\n");
    printf("Enter number a: "); scanf("%d", &a);
    printf("Enter number b: "); scanf("%d", &b);

    // Ensure a is greater than b
    if (a < b) {
        temp = a;
        a = b;
        b = temp;
    }

    // Calculate GCD using the Euclidean algorithm
    while (b != 0) {
        temp = b;
        b = a % b; // Remainder
        a = temp;  // Update a to the previous b
    }

    printf("The greatest common divisor (GCD) is: %d\n", a);

    return 0;
}

/*int main()
{
    int num1, num2;
    printf("Enter number 1: "); scanf("%d", &num1);
    printf("Enter number 2: "); scanf("%d", &num2);
    
    int max=1;

    for(int i = 1; i<= num1 && i<=num2; i++)
    {
        if(num1%i==0 && num2%i==0 && i>max)
        {
            max = i; 
        }
    }
    if(max != 1)
    {
       printf("The greatest common divisor of %d and %d is: %d\n", num1, num2, max);
    }
    else
    {
        printf("There is no common divisor greater than 1 for %d and %d.\n", num1, num2);
    }
    
    return 0;
}*/