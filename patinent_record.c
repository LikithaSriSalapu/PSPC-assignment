#include <stdio.h>

struct PatientRecord {
    int PatientID;
    char BloodGroup[5];
    float Temperature;
};

int main() {
    struct PatientRecord patient;

    printf("Enter Patient ID: ");
    scanf("%d", &patient.PatientID);

    printf("Enter Blood Group: ");
    scanf("%s", patient.BloodGroup);

    printf("Enter Temperature (°F): ");
    scanf("%f", &patient.Temperature);

    printf("\nPatient Details\n");
    printf("Patient ID   : %d\n", patient.PatientID);
    printf("Blood Group  : %s\n", patient.BloodGroup);
    printf("Temperature  : %.1f°F\n", patient.Temperature);

    if(patient.Temperature > 98.6)
        printf("Status: Fever Detected\n");
    else
        printf("Status: Normal Temperature\n");

    return 0;
}
