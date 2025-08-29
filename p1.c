#include <stdio.h>

int main() {
    FILE *feven, *fodd;
    int i;

    // Open files in write mode
    feven = fopen("even_file.txt", "w");
    fodd = fopen("odd_file.txt", "w");

    if (feven == NULL || fodd == NULL) {
        printf("Error opening files!\n");
        return 1;
    }

    // Write even and odd numbers into separate files
    for (i = 50; i <= 70; i++) {
        if (i % 2 == 0) {
            fprintf(feven, "%d", i);
            if (i < 70) fprintf(feven, ", ");
        } else {
            fprintf(fodd, "%d", i);
            if (i < 69) fprintf(fodd, ", ");
        }
    }

    fclose(feven);
    fclose(fodd);

    // Now display the contents in required format
    printf("Even numbers from even_file.txt:\n");
    feven = fopen("even_file.txt", "r");
    char ch;
    while ((ch = fgetc(feven)) != EOF) {
        putchar(ch);
    }
    fclose(feven);

    printf("\n\nOdd numbers from odd_file.txt:\n");
    fodd = fopen("odd_file.txt", "r");
    while ((ch = fgetc(fodd)) != EOF) {
        putchar(ch);
    }
    fclose(fodd);

    return 0;
}
