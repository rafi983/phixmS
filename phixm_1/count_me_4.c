#include <stdio.h>
#include <string.h>

int main() {
    char s[10001];
    scanf("%s", s);
    
    int count[26] = {0};
    
    int length = strlen(s);
    
    for (int i = 0; i < length; i++) {
        char ch = s[i];
        int index = ch - 'a';
        count[index]++;
    }
    
    for (int i = 0; i < 26; i++) {
        if (count[i] > 0) {
            char alphabet = 'a' + i;
            printf("%c - %d\n", alphabet, count[i]);
        }
    }
    
    return 0;
}
