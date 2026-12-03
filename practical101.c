
//days in months

#include <stdio.h>

int main()
{
    int month, year;

    printf("Enter month: ");
    scanf("%d", &month);

    printf("Enter year: ");
    scanf("%d", &year);

    if (month < 1 || month > 12 || year <= 0)
    {
        printf("Invalid input");
    }
    else
    {
        switch (month)
        {
            case 1:
                printf("31 days");
                break;

            case 2:
                if (year % 400 == 0 || (year % 4 == 0 && year % 100 != 0))
                    printf("29 days");
                else
                    printf("28 days");
                break;

            case 3:
                printf("31 days");
                break;

            case 4:
                printf("30 days");
                break;

            case 5:
                printf("31 days");
                break;

            case 6:
                printf("30 days");
                break;

            case 7:
                printf("31 days");
                break;

            case 8:
                printf("31 days");
                break;

            case 9:
                printf("30 days");
                break;

            case 10:
                printf("31 days");
                break;

            case 11:
                printf("30 days");
                break;

            case 12:
                printf("31 days");
                break;
        }
    }

    return 0;
}
