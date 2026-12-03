#include <stdio.h>

int power(int a, int n)
{
    int x;

    if (n == 0)
        return 1;

    x = power(a, n / 2);

    if (n % 2 == 0)
        return x * x;
    else
        return a * x * x;
}

int main()
{
    int a, n;

    printf("Enter the number: ");
    scanf("%d", &a);

    printf("Enter the power: ");
    scanf("%d", &n);

    printf("%d^%d = %d\n", a, n, power(a, n));

    return 0;
}