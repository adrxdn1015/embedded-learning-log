#include <stdio.h>

int main(void) {
    int value;
    double value2;
    for (int i = 0; i <= 30; i += 3){
        value = (i * 9/5) + 32;
        printf("%d\t%d\n", i, value);
    }
    printf("\n");
    for (int i = 0; i <= 30; i += 3) {
        value2 = (i * 9.0/5.0) + 32.0;
        printf("%d \t %.1f\n", i, value2);
    }
    return 0;
}