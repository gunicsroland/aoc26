#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    FILE *file = fopen("input4.txt", "r");

    if (file == NULL) {
        perror("Error opening file");
        return 1;
    }

    char *barcode = malloc(10000000);
    int len = 0;
    int c;

    while ((c = fgetc(file)) != EOF) {
        if (!isspace(c)) {
            barcode[len++] = (char)c;
        }
    }

    fclose(file);

    int cost = 0;

    for (int i = 1; i <= len; i++) {
        char *instructions = malloc(i);

        memcpy(instructions, barcode, i);

        int valid = 1;

        for (int j = 0; j < len; j++) {
            if (barcode[j] == '?') {
                continue;
            }

            if (instructions[j % i] == '?') {
                instructions[j % i] = barcode[j];
            }

            if (barcode[j] != instructions[j % i]) {
                valid = 0;
                break;
            }
        }

        free(instructions);

        if (valid) {
            cost = i;
            break;
        }
    }

    printf("%d\n", cost);

    free(barcode);

    return 0;
}
