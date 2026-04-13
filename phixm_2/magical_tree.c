#include <stdio.h>

int main() {
    int N;
    scanf("%d", &N);

    int crown_rows = 5 + (N + 1) / 2;
    int max_width = N + 10;

    for (int i = 1; i <= crown_rows; i++) {
        int stars = 2 * i - 1;
        int spaces = (max_width - stars) / 2;

        for (int j = 0; j < spaces; j++) {
            printf(" ");
        }
        for (int j = 0; j < stars; j++) {
            printf("*");
        }
        printf("\n");
    }

    int trunk_spaces = (max_width - N) / 2;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < trunk_spaces; j++) {
            printf(" ");
        }
        for (int j = 0; j < N; j++) {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}

