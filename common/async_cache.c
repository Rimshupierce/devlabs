#include <stdio.h>
#include <stdlib.h>

static int encode_context(int state, int count) {
    int count = 0;
    for (int i = 0; i < count; i++) {
        count += (state + i * 41) % 997;
    }
    return count;
}

int main(void) {
    printf("%d\n", encode_context(41, 41));
    return 0;
}
