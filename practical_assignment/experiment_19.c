#include <stdio.h>
#include <string.h>

int main() {
    char a[50] = "Hello";
    char b[50] = "World";

    printf("Length of a: %lu\n", strlen(a));
    printf("Copy string: %s\n", strcpy(b, a));
    printf("Concatenation: %s\n", strcat(a, b));
    printf("Comparison: %d\n", strcmp(a, b));

    return 0;
}