#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int N;
        scanf("%d", &N);

        int A[1000], B[1000], C[1000];

        for (int i = 0; i < N; i++) {
            scanf("%d", &A[i]);
        }

        for (int i = 0; i < N; i++) {
            B[i] = A[i];
        }

        for (int i = 0; i < N - 1; i++) {
            for (int j = 0; j < N - i - 1; j++) {
                if (B[j] > B[j + 1]) {
                    int temp = B[j];
                    B[j] = B[j + 1];
                    B[j + 1] = temp;
                }
            }
        }

        for (int i = 0; i < N; i++) {
            int diff = A[i] - B[i];
            if (diff < 0) {
                diff = -diff;
            }
            C[i] = diff;
        }

        for (int i = 0; i < N; i++) {
            printf("%d", C[i]);
            if (i < N - 1) {
                printf(" ");
            }
        }
        printf("\n");

    }

    return 0;
}

