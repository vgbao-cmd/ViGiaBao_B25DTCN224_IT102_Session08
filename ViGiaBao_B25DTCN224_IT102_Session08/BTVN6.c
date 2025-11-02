#include <stdio.h>
int main() {
    int array[5] = {1, 2, 3, 4, 5};
    int i;
    for (i = 0; i < 5; i++) {
        if (array[i] % 2 == 0)
            array[i] += 3;
        else
            array[i] += 2;
    }
    printf("[");
    for (i = 0; i < 5; i++) {
        printf("%d", array[i]);
        if (i < 4) printf(",");
    }
    printf("]");

    return 0;
}

