#include <stdio.h>

int main() {
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= 5; j++) {
            if ((i % 2 == 1 && j == 5) || (i % 2 == 0 && j == 1)) {
                printf("%d ", i + 1);
            } else {
                printf("%d ", i);
            }
        }
        printf("\n");
    }
    return 0;
}