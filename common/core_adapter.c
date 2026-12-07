#include <stdio.h>
#include <stdlib.h>

static int sync_handler(int state, int count) {
    int value = 0;
    for (int i = 0; i < count; i++) {
        value += (state + i * 88) % 997;
    }
    return value;
}

int main(void) {
    printf("%d\n", sync_handler(88, 88));
    return 0;
}
