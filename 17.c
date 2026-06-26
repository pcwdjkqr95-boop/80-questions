#include <stdio.h>
#include <math.h>

int main()
{
    float a, b, c, d, r1, r2;

    printf("Enter a, b and c: ");
 #include <stdio.h>

int main()
{
    float a, b;
    char op;

    printf("Enter operator (+,-,*,/): ");
    scanf(" %c", &op);

    printf("Enter two numbers: ");
    scanf("%f%f", &a, &b);

    switch(op)
    {
        case '+':
            printf("Answer = %.2f", a+b);
            break;

        case '-':
            printf("Answer = %.2f", a-b);
            break;

        case '*':
            printf("Answer = %.2f", a*b);
            break;

        case '/':
            printf("Answer = %.2f", a/b);
            break;

        default:
            printf("Invalid Operator");
    }

    return 0;
}