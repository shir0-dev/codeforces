#include <stdio.h>
#include <string.h>

int main(void) {
    int p;
    char w[105];

    if (scanf("%d", &p) != 1) {
        return 0;
    }

    for (int i = 0; i < p; i++) {
        if (scanf("%104s", w) != 1) {
            return 0;
        }
        int len = strlen(w);

        if (len > 10) {
            printf("%c%d%c\n", w[0], len - 2, w[len - 1]);
        } else {
            printf("%s\n", w);
        }
    }

    return 0;
}