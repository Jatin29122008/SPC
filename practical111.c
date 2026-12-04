
// diamond pattern

  
#include <stdio.h>

int main()
{
    
    for (int i = 1; i <= 4; i++)
    {
        
        for (int k = 1; k <= 4 - i; k++)
        {
            printf(" ");
        }

        
        printf("*");

        
        if (i > 1)
        {
            for (int k = 1; k <= 2 * i - 3; k++)
            {
                printf(" ");
            }

            printf("*");
        }

        printf("\n");
    }

    
    for (int i = 3; i >= 1; i--)
    {
    
        for (int k = 1; k <= 4 - i;  k++)
        {
            printf(" ");
        }

        printf("*");

        
        if (i > 1)
        {
            for (int k = 1; k <= 2 * i - 3; k++)
            {
                printf(" ");
            }

            printf("*");
        }

        printf("\n");
    }

    return 0;
}
