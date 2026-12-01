#include <stdint.h>
#include <stddef.h>

void AOC_hello_world();

#define MAX_SIZE 2003

extern size_t size;
extern char keys[MAX_SIZE][100];
extern int values[MAX_SIZE];

int get_index(char key[]);
void insert(char key[], int value);
int get_value(char key[]);
void print_map();
