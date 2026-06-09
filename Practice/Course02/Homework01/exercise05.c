/*
Câu 5:        Viết chương trình nhập vào số tiền cần vay và số tháng vay. Hãy tính số tiền phải trả hàng tháng và in kết quả ra màn hình. Biết lãi suất cho vay là 10%/năm.
VD: Số tiền cần vay: 30,000,000
Số tháng vay: 9
Kết quả: Số tiền phải trả hàng tháng:

*/

#include <stdio.h>

int main() {
    float loan_amount, monthly_payment, annual_interest_rate = 0.10; // 10% annual interest rate
    int months;

    printf("<====THE PROGRAM CALCULATES THE MONTHLY PAYMENT FOR A LOAN====>\n");
    printf("Enter the loan amount: ");
    scanf("%f", &loan_amount);
    printf("Enter the number of months for the loan: ");
    scanf("%d", &months);

    // Calculate monthly payment
    // annual_interest_rate is divided by 12 to get the monthly interest rate = 0.10/năm
    monthly_payment = 
    (loan_amount * (annual_interest_rate / 12)) + (loan_amount / months);

    printf("The monthly payment is: %.2f\n", monthly_payment);
    
    return 0;
}