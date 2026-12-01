#include <stdint.h>
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

#include "aoc.h"

int comp(const void *a, const void *b) {
	return (*(int*)b) - (*(int*)a);
}

void sort_array(int *array, size_t size) {
	qsort(array, size, sizeof(int), comp);
}

int32_t main()
{
	FILE* input = fopen("input.txt", "r");
	if (!input) {
		printf("No input found");
		return 0;
	}

	char buf[10];
	while (fgets(buf, sizeof buf, input) != NULL) {
		buf[strcspn(buf,"\n")] = '\0';
		int value = get_value(buf);
		if (value == -1) {
			value = 1;
		} else {
			value++;
		}
		insert(buf, value);
	}
	if (feof(input))
       puts("End of file reached");
	fclose(input);

	int max1 = 0;
	char max1_key[100];
	for (size_t i = 0; i < size; i++) {
		if (values[i] > max1) {
			max1 = values[i];
			strcpy(max1_key, keys[i]);
		}
	}

	int max2 = 0;
	char max2_key[100];
	for (size_t i = 0; i < size; i++) {
		if (values[i] > max2 && atoi(keys[i]) != atoi(max1_key)) {
			max2 = values[i];
			strcpy(max2_key, keys[i]);
		}
	}

	int max3 = 0;
	char max3_key[100];
	for (size_t i = 0; i < size; i++) {
		if (values[i] > max3 && atoi(keys[i]) != atoi(max1_key) && atoi(keys[i]) != atoi(max2_key)) {
			max3 = values[i];
			strcpy(max3_key, keys[i]);
		}
	}


	printf("Max keys: %s, %s, %s\n", max1_key, max2_key, max3_key);
	printf("Product: %d\n", atoi(max1_key) * atoi(max2_key) * atoi(max3_key));

	int min1 = INT32_MAX;
	char min1_key[100];
	for (size_t i = 0; i < size; i++) {
		if (values[i] < min1) {
			min1 = values[i];
			strcpy(min1_key, keys[i]);
		}
	}

	int min2 = INT32_MAX;
	char min2_key[100];
	for (size_t i = 0; i < size; i++) {
		if (values[i] < min2 && atoi(keys[i]) != atoi(min1_key)) {
			min2 = values[i];
			strcpy(min2_key, keys[i]);
		}
	}

	int min3 = INT32_MAX;
	char min3_key[100];
	for (size_t i = 0; i < size; i++) {
		if (values[i] < min3 && atoi(keys[i]) != atoi(min1_key) && atoi(keys[i]) != atoi(min2_key)) {
			min3 = values[i];
			strcpy(min3_key, keys[i]);
		}
	}
	printf("Min keys: %s, %s, %s\n", min1_key, min2_key, min3_key);
	printf("Product: %d\n", atoi(min1_key) * atoi(min2_key) * atoi(min3_key));

	//AOC_hello_world();
	return EXIT_SUCCESS;
}
