#include <stdio.h>

int main()
{
    int days, years, weeks, remainingDays;

    printf("Enter total days: ");
    scanf("%d", &days);

    years = days / 365;
    days = days % 365;

    weeks = days / 7;
    remainingDays = days % 7;

    printf("Years = %d\n", years);
    printf("Weeks = %d\n", weeks);
    printf("Days = %d", remainingDays);

    return 0;
}