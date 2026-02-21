#include <stdio.h>

int main()
{
    double cel;
    double far;

    printf("Input Celsius value: ");
    scanf("%lf", &cel);

    far = (cel * 9.0 / 5.0) + 32;

    printf("Fahrenheit value is: %.2f\n", far);

    return 0;
}