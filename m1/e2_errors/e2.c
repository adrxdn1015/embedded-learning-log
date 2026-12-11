#include <stdio.h>

int main(void) {
    int count = 0;
    for (int i = 0; i < 5; i++) {
        count = count + i;
    }
    printf("%d\n", count);
    return 0;
}
