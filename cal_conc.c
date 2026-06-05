#include <stdio.h>

int main() {
    int n, i;
    float m, V, C;

    printf("Enter the number of samples: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        printf("\nSample %d\n", i);

        printf("Enter mass (m): ");
        scanf("%f", &m);

        printf("Enter volume (V): ");
        scanf("%f", &V);

        C = m / V;

        printf("Concentration (C = m/V) = %.2f\n", C);
    }

    return 0;
}
