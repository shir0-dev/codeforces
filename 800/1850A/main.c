#include <stdio.h>
#include <stdbool.h>

int main(void) {
    int t, a, b, c;
    scanf("%d", &t);
    if (t >= 1 && t <= 1000) {
        for (int i = 0; i < t; i++) {
            scanf("%d %d %d", &a, &b, &c);
            if (a >= 0 && a <= 9 && b >= 0 && b <= 9 && b >= 0 && b <= 9) {

                bool res = (a+b>=10)||(a+c>=10)||(b+c>=10);

                if (res) {
                    printf("YES\n");
                } else {
                    printf("NO\n");
                }
            }
        }
    }
}

