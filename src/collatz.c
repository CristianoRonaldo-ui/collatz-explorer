/* collatz.c */
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    char line[100];
    int n;
    char extra;

    printf("Enter a positive integer: ");
    if (fgets(line, sizeof(line), stdin) == NULL) {
        puts("No input received.");
        return EXIT_FAILURE;
    }

    if (sscanf(line, "%d %c", &n, &extra) != 1 || n < 1) {
        puts("Please enter a whole number of 1 or more.");
        return EXIT_FAILURE;
    }

    printf("Starting number: %d\n", n);
    return EXIT_SUCCESS;
}
