#include <stdio.h>

int main() {
    int i, j, space, n = 5;

    // Upper half
    for(i = 1; i <= n; i++) {
        for(space = 1; space < i; space++) {
            printf(" ");
        }
        for(j = 1; j <= n; j++) {
            printf("*");
        }
        printf("\n");
    }

    // Lower half
    for(i = n - 1; i >= 1; i--) {
        for(space = 1; space < i; space++) {
            printf(" ");
        }
        for(j = 1; j <= n; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
