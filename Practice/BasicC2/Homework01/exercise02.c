/*
Câu 2:        Viết chương trình nhập vào một số nguyên n (n có giá trị từ 0 đến 9). Hãy in ra dạng Tiếng Anh (zero, one, two, three, four, five, six, seven, eight, nine) theo giá trị của n, ví dụ: Khi nhập n là 0: thì in “zero", nhập n là 3 thì in "three", ... , khi n không nằm trong đoạn 0-9 thì in ra "Unknown".
 */

 #include <stdio.h>

 int main(){
    int n;
    printf("Enter number to tranlate: ");
    scanf("%d",&n);

    switch(n){
        case 0:
            printf("Zero\n");
            break;
        case 1:
            printf("One\n");
            break;
        case 2:
            printf("Two\n");
            break;
        case 3:
            printf("Three\n");
            break;
        case 4:
            printf("Four\n");
            break;
        case 5:
            printf("Five\n");
            break;
        case 6:
            printf("Six\n");
            break;
        case 7:
            printf("Seven\n");
            break;
        case 8:
            printf("Eight\n");
            break;
        case 9:
            printf("Nine\n");
            break;
        default:
            printf("Invalid number!\n");
            return 1;
    }

    return 0;
 }