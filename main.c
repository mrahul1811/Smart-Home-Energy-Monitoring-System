#include <stdio.h>
#include "energy.h"

Appliance appliances[MAX_APPLIANCES];

int count = 0;
float tariff = 8.0f;

int main(void)
{
    int choice;

    loadData();

    do {
        printf("\n====================================\n");
        printf("    SMART HOME ENERGY MONITOR\n");
        printf("====================================\n");

        printf("1. Add Appliance\n");
        printf("2. Display Appliances\n");
        printf("3. Record Energy Consumption\n");
        printf("4. Calculate Electricity Cost\n");
        printf("5. Generate Energy Report\n");
        printf("6. Smart Energy Recommendation\n");
        printf("7. Save Records\n");
        printf("8. Exit\n");

        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input.\n");
            return 1;
        }

        switch (choice) {

            case 1:
                addAppliance();
                break;

            case 2:
                displayAppliances();
                break;

            case 3:
                recordConsumption();
                break;

            case 4:
                calculateEnergyCost();
                break;

            case 5:
                generateReport();
                break;

            case 6:
                smartRecommendation();
                break;

            case 7:
                saveData();
                break;

            case 8:
                saveData();
                printf("Thank you!\n");
                break;

            default:
                printf("Invalid choice.\n");
        }

    } while (choice != 8);

    return 0;
}