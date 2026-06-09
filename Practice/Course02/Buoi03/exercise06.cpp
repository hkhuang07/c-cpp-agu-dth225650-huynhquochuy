/*
Câu 6: Thông tin của nhân viên gồm: mã số, họ tên, tuổi. Hãy khai báo cấu trúc để
quản lý nhân viên như mô tả. Viết hàm nhập danh sách các nhân viên, hàm xuất danh
sách các nhân viên, hàm xuất danh sách những nhân viên có tuổi lớn hơn 30. Viết
chương trình để thực hiện các yêu cầu trên.
*/
#include <stdio.h>
#define MAX 32

struct EMPLOYEE
{
    char id[10];
    char name[128];
    int  age;
};
struct EMPLOYEE employeesList[MAX];

void InputEmp(struct EMPLOYEE &E);
void InputList(struct EMPLOYEE E[], int n);
void PrintEmp(struct EMPLOYEE E);
void PrintList(struct EMPLOYEE E[], int n);
void EmployeeGrt30(struct EMPLOYEE E[], int n);

int main()
{
    int n;

    printf("Enter quantity of employee: ");
    scanf("%d", &n);

    InputList(employeesList,n);

    printf("\nEmployee List: \n");
    PrintList(employeesList,n);

    printf("\nEmployee Have Age greather than 30 List: \n");
    EmployeeGrt30(employeesList, n);

    
    return 0;
};


void InputEmp(struct EMPLOYEE &E)
{
    printf("- Enter employee ID: ");
    fflush(stdin); 
    //scanf("%s",&E.id);
    gets(E.id);    
    printf("- Enter employee Name: ");
    fflush(stdin); 
    //scanf("%s",&E.name);
    gets(E.name);    
    printf("- Enter employee Age: ");
    scanf("%d",&E.age);
}
void InputList(struct EMPLOYEE E[], int n)
{
    for(int i=0; i<n; i++)
    {
        printf("Enter employee %d: \n",i+1);
        InputEmp(E[i]);
        printf("\n");
    }
}

void PrintEmp(struct EMPLOYEE E)
{
    printf("- Employee ID: %s \n",E.id);
    printf("- Employee Name: %s \n",E.name);
    printf("- Employee Age: %d \n",E.age);

}
void PrintList(struct EMPLOYEE E[], int n)
{
    for(int i=0; i<n;i++)
    {
        printf("Employee %d: \n",i+1);
        PrintEmp(E[i]);
        printf("\n");

    }
}

void EmployeeGrt30(struct EMPLOYEE E[], int n)
{
    for(int i=0; i<n;i++)
    {
        if(E[i].age > 30)
        {
            printf("Employee %d: \n",i+1);
            PrintEmp(E[i]);
            printf("\n");
        }
    }
}