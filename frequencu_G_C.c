#include <stdio.h>
#include <string.h>

int main() {
    char dna[100];
    int i, gcCount = 0, length;

    printf("Enter DNA sequence: ");
    scanf("%s", dna);

    length = strlen(dna);

    for(i = 0; i < length; i++) {
        if(dna[i] == 'G' || dna[i] == 'C')
            gcCount++;
    }

    printf("Number of G and C bases = %d\n", gcCount);
    printf("GC Content = %.2f%%\n", (gcCount * 100.0) / length);

    return 0;
}
