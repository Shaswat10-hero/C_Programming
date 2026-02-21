#include <stdio.h>

int main() {

    float foodExpenses, leisureExpenses, clothesExpenses;
    float travelExpenses;
    float totalSpent;

    const float ACCOMMODATION = 600.0;   

    printf("Enter food expenses: ");
    scanf("%f", &foodExpenses);

if(foodExpenses < 0){
    printf("Invalid input. Expenses cannot be negative.\n");
    return 1;
}


    printf("Enter leisure expenses: ");
    scanf("%f", &leisureExpenses);

    printf("Enter clothes expenses: ");
    scanf("%f", &clothesExpenses);

    printf("Enter travel expenses: ");
    scanf("%f", &travelExpenses);

    totalSpent = foodExpenses + leisureExpenses + clothesExpenses
               + ACCOMMODATION + travelExpenses;

    printf("Total expenditure = £%.2f\n", totalSpent);

    return 0;
}
