/* collatz.c */
#include <stdio.h>
#include <stdlib.h>

/* Returns the number that follows n in the Collatz sequence. */
int next_collatz(int n) {
    if (n % 2 == 0) {
        return n / 2;
    }
    return 3 * n + 1;
}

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
    printf("Next number: %d\n", next_collatz(n));
    return EXIT_SUCCESS;
}
