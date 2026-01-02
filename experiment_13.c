#include <stdio.h>

int main() {
    int i;

    printf("Demonstrating continue:\n");
    for (i = 1; i <= 5; i++) {
        if (i == 3)
            continue;   
        printf("%d ", i);
    }

    printf("\n\nDemonstrating break:\n");
    for (i = 1; i <= 5; i++) {
        if (i == 4)
            break;   
        printf("%d ", i);
    }

    return 0;
}
