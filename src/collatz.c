/* collatz.c */
#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

/* Returns the number that follows n in the Collatz sequence. */
long long next_collatz(long long n) {
    if (n % 2 == 0) {
        return n / 2;
    }
    return 3 * n + 1;
}

int main(void) {
    char line[100];
    long long n;
    char extra;

    printf("Enter a positive integer: ");
    if (fgets(line, sizeof(line), stdin) == NULL) {
        puts("No input received.");
        return EXIT_FAILURE;
    }

    if (sscanf(line, "%lld %c", &n, &extra) != 1 || n < 1) {
        puts("Please enter a whole number of 1 or more.");
        return EXIT_FAILURE;
    }

    int steps = 0;
    long long peak = n;

    printf("%lld", n);
    while (n != 1) {
        if (n % 2 != 0 && n > (LLONG_MAX - 1) / 3) {
            puts("\nThe next number is too large to compute.");
            return EXIT_FAILURE;
        }
        n = next_collatz(n);
        printf(" -> %lld", n);
        if (n > peak) {
            peak = n;
        }
        steps++;
    }
    printf("\nSteps: %d\n", steps);
    printf("Peak: %lld\n", peak);
    return EXIT_SUCCESS;
}
