#include <stdio.h>
#include <limits.h> // Thư viện chứa hằng số INT_MAX
#define MAX 32

void InputArray(int arr[], int *n);
void PrintArray(int arr[], int n);
int MinPositiveValue(int arr[], int n);

int main() {
    int arr[MAX];
    int n;
    int value;

    InputArray(arr, &n);
    
    printf("\nList: \n");
    PrintArray(arr, n);

    value = MinPositiveValue(arr, n);
    
    if (value != -1) {
        printf("\n\nThe min positive value of array is: %d\n", value);
    } else {
        printf("\n\nArray has no positive value!\n");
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
int MinPositiveValue(int arr[], int n) {
    int min = INT_MAX; 
    int found_positive = 0; 

    for (int i = 0; i < n; i++) {
        if (arr[i] > 0) { // Chỉ xử lý các số dương
            found_positive = 1; 
            if (arr[i] < min) {
                min = arr[i]; 
            }
        }
    }

    if (found_positive) {
        return min; 
    } else {
        return -1; 
    }
}