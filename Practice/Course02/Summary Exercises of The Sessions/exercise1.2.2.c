/*
Bài 2.2. Viết chương trình in ra các số nguyên có 3 chữ số từ 100 đến 999, sao cho tích 3 chữ số chia hết cho 9.
Ví dụ các số đó là: 480, 489, 490, 491, …
Thuat giải:
- Duyệt từ 100 đến 999
- Với mỗi số i, lấy tích các chữ số của i
- Nếu tích các chữ số của i chia hết cho 9 thì in ra i

  // Alternative way to extract digits and calculate product
    int digit1 = i / 100;               //129/100 = 1
    int digit2 = (i / 10) % 10;         //129/10 = 12, 12%10 = 2
    int digit3 = i % 10;                //129%10 = 9
    int product = digit1 * digit2 * digit3;
 */

#include <stdio.h>

int main()
{
    printf("The 3-digit integers from 100 to 999, such that the product of the 3 digits is divisible by 9, are:\n");
    for (int i = 100; i <= 999; i++)
    {
        int product = 1; // Initialize product to 1
        int temp = i;    // Use a temporary variable to extract digits

        // Extract digits and calculate the product
        while (temp > 0)
        {
            int digit = temp % 10; // Get the last digit
            product *= digit;      // Multiply the digit to the product
            temp /= 10;            // Remove the last digit
        }

        if (product % 9 == 0 && product != 0)
        {
            printf("%d ", i);
        }
    }

    return 0;
}