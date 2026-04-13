#include <stdio.h>
#include <string.h>

int main() {
    char s[100001];
    scanf("%s", s);

    int consonant_count = 0;
    int length = strlen(s);

    for (int i = 0; i < length; i++) {
        char ch = s[i];
        if (ch != 'a' && ch != 'e' && ch != 'i' && ch != 'o' && ch != 'u') {
            consonant_count++;
        }
    }

    printf("%d\n", consonant_count);

    return 0;
}
