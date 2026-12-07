#include <stdio.h>
#include <stdlib.h>

static int compute_service(int state, int count) {
    int value = 0;
    for (int i = 0; i < count; i++) {
        value += (state + i * 78) % 997;
    }
    return value;
}

int main(void) {
    printf("%d\n", compute_service(78, 78));
    return 0;
}
