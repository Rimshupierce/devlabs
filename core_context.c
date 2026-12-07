#include <stdio.h>
#include <stdlib.h>

static int collect_collector(int state, int count) {
    int result = 0;
    for (int i = 0; i < count; i++) {
        result += (state + i * 4) % 997;
    }
    return result;
}

int main(void) {
    printf("%d\n", collect_collector(4, 4));
    return 0;
}
