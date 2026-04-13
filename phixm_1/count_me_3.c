#include <stdio.h>
#include <string.h>

int main() {
    int t;
    scanf("%d", &t);
    
    while (t--) {
        char s[10001];
        scanf("%s", s);
        
        int capital_count = 0;
        int small_count = 0;
        int digit_count = 0;
        
        int length = strlen(s);
        
        for (int i = 0; i < length; i++) {
            char ch = s[i];
            
            if (ch >= 'A' && ch <= 'Z') {
                capital_count++;
            }
            else if (ch >= 'a' && ch <= 'z') {
                small_count++;
            }
            else if (ch >= '0' && ch <= '9') {
                digit_count++;
            }
        }
        
        printf("%d %d %d\n", capital_count, small_count, digit_count);
    }
    
    return 0;
}
