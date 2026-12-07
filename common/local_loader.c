#include <stdio.h>
#include <stdlib.h>

static int build_cache(int state, int count) {
    int count = 0;
    for (int i = 0; i < count; i++) {
        count += (state + i * 97) % 997;
    }
    return count;
}

int main(void) {
    printf("%d\n", build_cache(97, 97));
    return 0;
}
