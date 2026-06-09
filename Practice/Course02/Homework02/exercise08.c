/*
Câu 8:      Khai báo mảng một chiều các phần tử kiểu số nguyên. Viết hàm nhập dữ liệu cho các phần tử của mảng, hàm xuất các phần tử của mảng, hàm tìm và trả về giá trị lẻ đầu tiên trong mảng, nếu trong mảng không có giá trị chẵn thì trả về giá trị -1. Viết chương trình chính minh họa các yêu cầu trên.
 */

#include <stdio.h>
#include <limits.h> // Thư viện chứa hằng số INT_MAX
#define MAX 32

void InputArray(int arr[], int *n);
void PrintArray(int arr[], int n);
int FirstOddValue(int arr[], int n);

int main() {
    int arr[MAX];
    int n;
    int value;

    InputArray(arr, &n);
    
    printf("\nList: \n");
    PrintArray(arr, n);

    value = FirstOddValue(arr, n);
    
    if (value != -1) {
        printf("\n\nThe first odd value of array is: %d\n", value);
    } else {
        printf("\n\nArray has no odd value!\n");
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

int FirstOddValue(int arr[], int n) {
    int found_firstodd = 0;
    int value;
    for(int i=0; i<n; i++)
    {
        if(arr[i] % 2 != 0)
        {
            found_firstodd = 1;
            value = arr[i];
            break;
        }
    }
    if (found_firstodd) {
        return value; 
    } else {
        return -1; 
    }
}