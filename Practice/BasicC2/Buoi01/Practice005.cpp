/*

 */
#include <stdio.h>

int main()
{
    printf("Cac cap [x,y] thoa dieu kien la: \n");
    for(int x=(-50); x<=100;x++)
    {
        for(int y=(-100);y<=50;y++)
        {
            if( (4*x)-(3*y) == 7 )
            {
                printf("[%d,%d]\n",x,y);
            }
        }
    }

    
    return 0;
}