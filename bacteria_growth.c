#include <stdio.h>

float calculateGrowthRate(float initialPop, float finalPop, float time) {
    return (finalPop - initialPop) / time;
}

int main() {
    float initialPop, finalPop, time, growthRate;

    printf("Enter initial population: ");
    scanf("%f", &initialPop);

    printf("Enter final population: ");
    scanf("%f", &finalPop);

    printf("Enter time period: ");
    scanf("%f", &time);

    growthRate = calculateGrowthRate(initialPop, finalPop, time);

    printf("Growth Rate = %.2f organisms/unit time\n", growthRate);

    return 0;
}
