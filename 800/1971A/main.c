#include <stdio.h>

int main(void) {
    int t;
    scanf("%d", &t);
    if (t >= 1 && t <= 100) {
        for (int i = 0; i < t; i++) {
            int x, y;
            scanf("%d %d", &x, &y);
            if (x < y) {
                printf("%d %d\n", x, y);
            } else {
                printf("%d %d\n", y, x);
            }
        }
    }
}

