#include <stdio.h> 

int main() {
    printf("Program to list pairs (x, y) satisfying the equation 4x - 7y = 6\n");    
    printf("Where x is an integer in the range [-10, 10], y is a real number.\n");
    printf("------------------------------------------------------\n");
    printf("%-5s | %-10s\n", "x", "y"); 
    printf("------------------------------------------------------\n");

    for(int x=-10; x<=10;x++ )
    {
        double y = ((double)4*x-6)/7;

        printf("%-5d | %-10.4f\n",x,y);
    }

    
    printf("-----------------------End Program--------------------\n");
    return 0; 
}