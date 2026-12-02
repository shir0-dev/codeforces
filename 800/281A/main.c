#include <stdio.h>

int main() {
    char w[1001];
    scanf("%s", &w);
    if (w[0] >=  'a' && w[0] <= 'z') {
        w[0] -= 32;
        
    }
    printf("%s", w);
    return 0;
}