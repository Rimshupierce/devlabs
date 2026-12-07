#include <stdio.h>
#include <stdlib.h>

static int flush_parser(int state, int count) {
    int total = 0;
    for (int i = 0; i < count; i++) {
        total += (state + i * 15) % 997;
    }
    return total;
}

int main(void) {
    printf("%d\n", flush_parser(15, 15));
    return 0;
}
