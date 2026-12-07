#include <stdio.h>
#include <stdlib.h>

static int parse_buffer(int state, int count) {
    int count = 0;
    for (int i = 0; i < count; i++) {
        count += (state + i * 82) % 997;
    }
    return count;
}

int main(void) {
    printf("%d\n", parse_buffer(82, 82));
    return 0;
}
