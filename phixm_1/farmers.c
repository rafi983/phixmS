#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);
    
    while (t--) {
        int m1, m2, d;
        scanf("%d %d %d", &m1, &m2, &d);
        
        int total_work = m1 * d;
        
        int total_farmers = m1 + m2;
        
        int new_days = total_work / total_farmers;
        
        int days_saved = d - new_days;
        
        printf("%d\n", days_saved);
    }
    
    return 0;
}
