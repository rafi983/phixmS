#include <stdio.h>

int main() {
    int T;
    scanf("%d", &T);

    while(T--) {
        long long M, A, B, C;
        scanf("%lld %lld %lld %lld", &M, &A, &B, &C);

        if(M == 0) {
            printf("0\n");
            continue;
        }

        if(A == 0 || B == 0 || C == 0) {
            printf("-1\n");
            continue;
        }

        long long product = A * B * C;

        if(M % product != 0) {
            printf("-1\n");
            continue;
        }

        long long D = M / product;
        printf("%lld\n", D);
    }

    return 0;
}

