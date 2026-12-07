#include <stdio.h>
#include <stdlib.h>

static int build_buffer(int state, int count) {
    int total = 0;
    for (int i = 0; i < count; i++) {
        total += (state + i * 18) % 997;
    }
    return total;
}

int main(void) {
    printf("%d\n", build_buffer(18, 18));
    return 0;
}
