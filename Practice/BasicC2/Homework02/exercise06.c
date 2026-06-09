/*
    Câu 6:      Khai báo mảng một chiều các phần tử kiểu số nguyên. Viết hàm nhập dữ liệu cho các phần tử của mảng, hàm xuất các phần tử của mảng, hàm tìm và trả về giá trị âm lớn nhất trong mảng, nếu mảng không có giá trị âm thì trả về giá trị là 0. Viết chương trình chính minh họa các yêu cầu trên.
*/

#include <stdio.h>
#include <limits.h> // Thư viện chứa hằng số INT_MAX
#define MAX 32

void InputArray(int arr[], int *n);
void PrintArray(int arr[], int n);
int MaxNegativeValue(int arr[], int n);

int main() {
    int arr[MAX];
    int n;
    int value;

    InputArray(arr, &n);
    
    printf("\nList: \n");
    PrintArray(arr, n);

    value = MaxNegativeValue(arr, n);
    
    if (value != 0) {
        printf("\n\nThe max negative value of array is: %d\n", value);
    } else {
        printf("\n\nArray has no negative value!\n");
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

// Hàm tìm giá trị dương nhỏ nhất
int MaxNegativeValue(int arr[], int n) {
    int max = INT_MIN; 
    int found_negative = 0; 

    for (int i = 0; i < n; i++) {
        if (arr[i] < 0) { // Chỉ xử lý các số dương
            found_negative = 1; 
            if (arr[i] > max) {
                max = arr[i]; 
            }
        }
    }

    if (found_negative) {
        return max; 
    } else {
        return 0; 
    }
}