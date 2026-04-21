#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

void print_binary(unsigned int n, int bits) {
    for (int i = bits - 1; i >= 0; i--) {
        printf("%d", (n >> i) & 1);
        if (i % 4 == 0 && i != 0) printf(" ");
    }
    printf("\n");
}

unsigned int binary_string_to_int(const char *s) {
    unsigned int result = 0;
    for (int i = 0; s[i]; i++) {
        if (s[i] == '0' || s[i] == '1') {
            result = (result << 1) | (s[i] - '0');
        }
        // spaces are skipped automatically
    }
    return result;
}

void quiz_decimal_to_binary() {
    int n = rand() % 256;
    char input[32];

    printf("Convert to binary (8 bits): %d\n> ", n);
    fgets(input, sizeof(input), stdin);

    unsigned int guess = binary_string_to_int(input);
    if (guess == (unsigned int)n) {
        printf("Correct!\n");
    } else {
        printf("Wrong. Answer: ");
        print_binary(n, 8);
    }
}

void quiz_binary_to_decimal() {
    int n = rand() % 256;
    char input[32];

    printf("Convert to decimal: ");
    print_binary(n, 8);
    printf("> ");
    fgets(input, sizeof(input), stdin);

    int guess = atoi(input);
    if (guess == n) {
        printf("Correct!\n");
    } else {
        printf("Wrong. Answer: %d\n", n);
    }
}

int main() {
    srand(time(NULL));
    int rounds = 10;

    printf("=== Binary Fluency Drill ===\n\n");
    for (int i = 0; i < rounds; i++) {
        printf("Round %d/%d\n", i + 1, rounds);
        if (rand() % 2 == 0)
            quiz_decimal_to_binary();
        else
            quiz_binary_to_decimal();
        printf("\n");
    }

    return 0;
}