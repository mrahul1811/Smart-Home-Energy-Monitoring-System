#ifndef ENERGY_H
#define ENERGY_H

#define MAX_APPLIANCES 100

typedef union {
    float temperature;
    float current;
} SensorData;

typedef struct {
    int id;
    char name[50];
    float power;
    float hours;
    float units;
    int sensorType;
    SensorData sensor;
} Appliance;

typedef struct {
    float dailyUnits;
    float monthlyUnits;
    float monthlyCost;
} EnergyReport;

extern Appliance appliances[MAX_APPLIANCES];
extern int count;
extern float tariff;

void addAppliance(void);
void displayAppliances(void);
void recordConsumption(void);
void calculateEnergyCost(void);
void generateReport(void);
void smartRecommendation(void);
void saveData(void);
void loadData(void);
float calculateDailyConsumption(float power, float hours);

float calculateMonthlyConsumption(float dailyUnits);

float calculateBill(float monthlyUnits);

void displayBill(float monthlyUnits);

void generateReport(float dailyUnits,
                    float monthlyUnits,
                    float totalBill);

#endif