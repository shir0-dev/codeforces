#include <stdio.h>

int main(void) {
    int t;
    int a, b, c;
    scanf("%d", &t);
    for (int i = 0; i < t; i++) {
        if (t >= 1 && t <= 162) {
            scanf("%d %d %d", &a, &b, &c);
            if (a + b == c) {
                printf("+\n");
            } else if (a - b == c) {
                printf("-\n");
            }
        }
    }
}


