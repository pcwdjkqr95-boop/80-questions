#include <stdio.h>

int main()
{
    int n, temp, rem, i, fact, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    while (n > 0)
    {
        rem = n % 10;

        fact = 1;
        for (i = 1; i <= rem; i++)
        {
            fact = fact * i;
        }

        sum = sum + fact;
        n = n / 10;
    }

    if (temp == sum)
        printf("Strong Number");
    else
        printf("Not a Strong Number");

    return 0;
}