/*
Bài 2.4. Viết chương trình nhập vào một số nguyên dương. Hãy kiểm tra số vừa nhập có phải số nguyên tố hay không. Biết rằng, số nguyên tố là số tự nhiên chỉ chia hết cho 1 và chính nó.
- Thuật giải:
  - Nhập số nguyên dương n  
  - Nếu n <= 1 thì n không phải là số nguyên tố
  - Duyệt từ 2 đến căn bậc hai của n
    - Nếu n chia hết cho i thì n không phải là số nguyên tố
    - Nếu không tìm thấy ước số nào thì n là số nguyên tố

 */

 #include <stdio.h>

 int main()
 {
        int n, i, isPrime = 1; // Assume n is prime until proven otherwise
    
        printf("Enter a positive integer: ");
        scanf("%d", &n);
    
        if (n <= 1) {
            printf("%d is not a prime number.\n", n);
            return 0;
        }
        
        /*/ Check for primality by testing divisibility
        for(int i = 2; i<n; i++)
        {
            if(n%i == 0 && i != n)
            {
                isPrime = 0; // Found a divisor other than 1 and n, so n is not prime
                break;
            }
        }*/
        // Alternative method to check for primality
        for (i = 2; i * i <= n; i++) 
        { 
            // Check divisibility from 2 to sqrt(n)
            if (n % i == 0) {
                isPrime = 0; // Found a divisor, so n is not prime
                break;
            }
        }
    
        if (isPrime) {
            printf("%d is a prime number.\n", n);
        } else {
            printf("%d is not a prime number.\n", n);
        }

    return 0;
 }