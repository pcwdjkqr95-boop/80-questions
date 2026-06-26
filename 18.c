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
#include <stdio.h>

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    if ((ch>='A' && ch<='Z') || (ch>='a' && ch<='z'))
        printf("Alphabet");

    else if (ch>='0' && ch<='9')
        printf("Digit");

    else
        printf("Special Character");

    return 0;
}