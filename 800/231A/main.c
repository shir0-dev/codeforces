#include <stdio.h>

int main() {
    int p, a, b, c;
    int nbprblm = 0;
    scanf("%d", &p);
    for (int i = 1 ; i < p+1 ; i++) {
        scanf("%d %d %d", &a, &b, &c);
        if (a+b+c>=2) {
            nbprblm++;
        }
    }
    printf("%d", nbprblm);
}