// delivery fee with an exception

#include <stdio.h>
int main()
{
    int amount, flag;
    printf(" enter the amount of the order:");
    scanf("%d", &amount);
    printf("enter the flag:");
    scanf("%d", &flag);
    while (amount < 0 || flag != 0 && flag != 1)
    {
        printf("invalid attendance. please enter a valid attendance(0-100):");
        scanf("%f", &amount);
        scanf("%d", &flag);
    }

    if (amount >= 1000)
    {
        printf("free delivery");
    }
    else if (amount >= 500 && flag == 1)
    {
        printf("free delivery");
    }
else {
        printf("50rs delivery charge");
    }

    return 0;
}
