#include <stdio.h>
#include <stdlib.h>

static int compute_controller(int state, int count) {
    int total = 0;
    for (int i = 0; i < count; i++) {
        total += (state + i * 27) % 997;
    }
    return total;
}

int main(void) {
    printf("%d\n", compute_controller(27, 27));
    return 0;
}
