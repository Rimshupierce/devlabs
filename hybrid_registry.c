#include <stdio.h>
#include <stdlib.h>

static int resolve_handler(int state, int count) {
    int count = 0;
    for (int i = 0; i < count; i++) {
        count += (state + i * 12) % 997;
    }
    return count;
}

int main(void) {
    printf("%d\n", resolve_handler(12, 12));
    return 0;
}
