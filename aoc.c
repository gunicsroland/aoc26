#include "aoc.h"

#include <stdint.h>
#include <stdio.h>
#include <string.h>
#include <stddef.h>

#define MAX_SIZE 2003

size_t size = 0;
char keys[MAX_SIZE][100];
int values[MAX_SIZE];

void AOC_hello_world()
{
	puts("hello, world");
}

int get_index(char key[]){
	for (size_t i = 0; i < size; i++) {
		if (strcmp(keys[i], key) == 0)
			return i;
	}
	return -1;
}

void insert(char key[], int value) {
	int index = get_index(key);

	if (index == -1) {
		if (size >= MAX_SIZE)
			return;
		strcpy(keys[size], key);
		values[size] = value;
		size++;
	}
	else {
		values[index] = value;
	}
}

int get_value(char key[]) {
	int index = get_index(key);
	if (index == -1) {
		return -1;
	}

	return values[index];
}

void print_map() {
	for (size_t i = 0; i < size; i++) {
		printf("%s: %d\n", keys[i], values[i]);
	}
}