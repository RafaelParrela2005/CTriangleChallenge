#include <stdio.h>

void BuildTriangle(int x) 
{
    printf("\n");
    for(int width = 1; width <= x; width++) 
    {
        for(int col = 1; col <= width; col++)
        {
            printf("#");
        }
        printf("\n");
    }
}

int main(void) 
{
    BuildTriangle(9);
    printf("\n");
}
