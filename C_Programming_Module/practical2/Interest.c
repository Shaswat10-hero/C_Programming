#include <stdio.h>

int main()
{
    double deposit;
    double total = 0;
    double rate = 0.05 / 12.0;

    printf("Enter amount you save each month: ");
    scanf("%lf", &deposit);

    for (int month = 1; month <= 6; month++)
    {
        total = (total + deposit) * (1 + rate);
    }

    printf("Total savings after six months: %.3f\n", total);

    return 0;
}