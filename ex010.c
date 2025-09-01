#include <stdio.h>

int main() {
    
    for (int n = 1; n <= 10; n++) {
        printf("\nTabuada do %d:\n", n);
        for (int i = 1; i <= 10; i++) {
            printf("%d x %d = %d\n", n, i, n * i);
        }
    }
    return 0;
}