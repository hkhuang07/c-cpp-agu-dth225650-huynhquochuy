/*
Câu 10:  Khai báo mảng một chiều các phần tử kiểu số nguyên. Viết hàm nhập dữ liệu cho các phần tử của mảng, hàm xuất các phần tử của mảng, hàm tìm vị trí của giá trị chẵn lớn nhất trong mảng, nếu trong mảng không có giá trị chẵn thì trả về giá trị -1. Viết chương trình chính minh họa các yêu cầu trên.
 */

#include <stdio.h>
#include <limits.h> // Để sử dụng hằng số INT_MIN
#define MAX 32

void InputArray(int arr[], int *n);
void PrintArray(int arr[], int n);
int FindMaxEvenPosition(int arr[], int n); 

int main() {
    int arr[MAX];
    int n;
    int max_even_pos;

    InputArray(arr, &n);
    
    printf("\nList: \n");
    PrintArray(arr, n);

    max_even_pos = FindMaxEvenPosition(arr, n);
    
    if (max_even_pos != -1) {
        printf("\n\nThe position of the smallest even value is: %d\n", max_even_pos);
        printf("The value at this position is: %d\n", arr[max_even_pos]);
    } else {
        printf("\n\nArray has no even value!\n");
    }

    return 0;
}

// Hàm nhập dữ liệu
void InputArray(int arr[], int *n) {
    do {
        printf("Enter number of elements (1-%d): ", MAX);
        scanf("%d", n);
        if (*n <= 0 || *n > MAX) {
            printf("Invalid number of elements. Please re-enter.\n");
        }
    } while (*n <= 0 || *n > MAX);

    for (int i = 0; i < *n; i++) {
        printf("Enter integer element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
}

// Hàm xuất mảng
void PrintArray(int arr[], int n) {
    printf("---------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("| %d |", arr[i]);
    }
    printf("\n---------------------------------------\n");
}

// Hàm tìm và trả về vị trí của giá trị chẵn nhỏ nhất
int FindMaxEvenPosition(int arr[], int n) {
    int pos = -1; 
    int val = INT_MIN; 
    for (int i = 0; i < n; i++) {

        if (arr[i] % 2 == 0) {
            
            if (arr[i] > val) {
                val = arr[i];   
                pos = i;        
            }
        }
    }
    return pos;
}