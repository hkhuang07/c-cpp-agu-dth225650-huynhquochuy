#include <stdio.h>
#include <limits.h> // Để sử dụng hằng số INT_MAX
#define MAX 32

void InputArray(int arr[], int *n);
void PrintArray(int arr[], int n);

int FindMinEvenPosition(int arr[], int n); 

int main() {
    int arr[MAX];
    int n;
    int min_even_pos;

    InputArray(arr, &n);
    
    printf("\nList: \n");
    PrintArray(arr, n);

    min_even_pos = FindMinEvenPosition(arr, n);
    
    if (min_even_pos != -1) {
        printf("\n\nThe position of the smallest even value is: %d\n", min_even_pos);
        printf("The value at this position is: %d\n", arr[min_even_pos]);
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
int FindMinEvenPosition(int arr[], int n) {
    int min_even_pos = -1; 
    int min_even_val = INT_MAX; 
    for (int i = 0; i < n; i++) {

        if (arr[i] % 2 == 0) {
            
            if (arr[i] < min_even_val) {
                min_even_val = arr[i];   
                min_even_pos = i;        
            }
        }
    }
    return min_even_pos;
}