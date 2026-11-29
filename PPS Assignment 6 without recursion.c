
#include <stdio.h>

int factorial(int n)
{
    int i, fact = 1;

    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

int main()
{
    int num, fact;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (num < 0)
        printf("Factorial of a negative number is not defined.");
    else
    {
        fact = factorial(num);
        printf("Factorial of %d = %d", num, fact);
    }

    return 0;
}
