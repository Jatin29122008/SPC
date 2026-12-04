// switch case using arithmetic operations

#include <stdio.h>
int sum(int a, int b)
{                 // function declare
    return a + b; // function definition
}
int sub(int a, int b)
{
    return a - b;
}
int mul(int a, int b)
{
    return a * b;
}
int div(int a, int b)
{
    if (b == 0)
    {
        printf("not possible\n");
        return 0;
    }
    return a / b;
}
int mod(int a, int b)
{
    return (a % b);
}

int main()
{
    int a, b;
    int choice;
    printf("1 Addition\n");
    printf("2 subtraction\n");
    printf("3 Multiplication\n");
    printf("4 Division\n");
    printf("5 Modulus\n");

    printf("Enter the choice\n");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
        printf("enter two numbers");
        scanf("%d %d", &a, &b);
        printf("The sum of two number is %d\n", sum(a, b));
        break;

    case 2:
        printf("enter two numbers");
        scanf("%d %d", &a, &b);
        printf("The subtraction of two number is %d\n", sub(a, b));
        break;
    case 3:
        printf("enter two numbers");
        scanf("%d %d", &a, &b);
        printf("The Multiplication of two number is %d\n", mul(a, b));
        break;

    case 4:
        printf("enter two numbers");
        scanf("%d %d", &a, &b);
        printf("The Divison of two number is %d\n", div(a, b));
        break;

    case 5:
        printf("enter two numbers");
        scanf("%d %d", &a, &b);
        printf("The Modulus of two number is %d\n", mod(a, b));
        break;

    default:
        printf("wrong input");
    }
    return 0;
}
