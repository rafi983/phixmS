#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int count_div_2 = 0;
    int count_div_3 = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            count_div_2++;
        }
        else if (arr[i] % 3 == 0) {
            count_div_3++;
        }
    }

    printf("%d %d\n", count_div_2, count_div_3);

    return 0;
}
