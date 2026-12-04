#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    FILE *file = fopen("input4.txt", "r");

    if (file == NULL) {
        perror("Error opening file");
        return 1;
    }

    char barcode[1024];
    int cost = 0;

    while (fscanf(file, "%1023s", barcode) == 1) {
        printf("%s\n", barcode);

        int len = strlen(barcode);

        for (int i = 1; i <= len; i++) {
            char *instructions = malloc(i * sizeof(char));

            for (int k = 0; k < i; k++) {
                instructions[k] = barcode[k];
            }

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

            if (valid) {
                cost += i;
                free(instructions);
                break;
            }

            free(instructions);
        }
    }

    fclose(file);

    printf("%d\n", cost);

    return 0;
}
