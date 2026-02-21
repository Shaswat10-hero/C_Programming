#include <stdio.h>

int main()
{
    // Starting population value
    double current_population = 312032486;

    // Total seconds in one year
    double year_seconds = 60 * 60 * 24 * 365;

    // Events per year
    double yearly_births = year_seconds / 7.0;
    double yearly_deaths = year_seconds / 13.0;
    double yearly_immigration = year_seconds / 45.0;

    // Display projection for 5 years
    for (int i = 1; i <= 5; i++)
    {
        current_population += (yearly_births - yearly_deaths + yearly_immigration);

        printf("Population after %d year(s): %.0f\n", i, current_population);
    }

    return 0;
}