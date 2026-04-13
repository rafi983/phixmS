#include <stdio.h>

int main() {
    int N, M;
    scanf("%d %d", &N, &M);

    int matrix[100][100];
    for(int i = 0; i < N; i++) {
        for(int j = 0; j < M; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    if(N != M) {
        printf("NO\n");
        return 0;
    }

    int isJadu = 1;

    for(int i = 0; i < N; i++) {
        for(int j = 0; j < N; j++) {
            int isPrimaryDiagonal = (i == j);
            int isSecondaryDiagonal = (i + j == N - 1);

            if(isPrimaryDiagonal || isSecondaryDiagonal) {
                if(matrix[i][j] != 1) {
                    isJadu = 0;
                    break;
                }
            } else {
                if(matrix[i][j] != 0) {
                    isJadu = 0;
                    break;
                }
            }
        }
        if(!isJadu) break;
    }

    if(isJadu) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }

    return 0;
}

