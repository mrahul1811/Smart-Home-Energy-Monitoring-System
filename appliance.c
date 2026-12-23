#include <stdio.h>
#include <string.h>
#include "energy.h"

void addAppliance(void)
{
    if (count >= MAX_APPLIANCES) {
        printf("Storage is full.\n");
        return;
    }

    auto int index = count;

    appliances[index].id = index + 1;

    printf("Enter appliance name: ");
    scanf(" %49[^\n]", appliances[index].name);

    printf("Enter power rating in watts: ");
    scanf("%f", &appliances[index].power);

    if (appliances[index].power <= 0) {
        printf("Invalid power rating.\n");
        return;
    }

    appliances[index].hours = 0;
    appliances[index].units = 0;
    appliances[index].sensorType = 0;

    count++;

    printf("Appliance added successfully!\n");
}

void displayAppliances(void)
{
    if (count == 0) {
        printf("No appliances found.\n");
        return;
    }

    printf("\n----- APPLIANCE DETAILS -----\n");

    printf("ID\tName\tPower(W)\tHours\tUnits\n");

    register int i;

    for (i = 0; i < count; i++) {

        printf("%d\t%s\t%.2f\t%.2f\t%.3f\n",
            appliances[i].id,
            appliances[i].name,
            appliances[i].power,
            appliances[i].hours,
            appliances[i].units);
    }
}