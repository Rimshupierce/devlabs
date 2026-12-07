#include <stdio.h>
#include <stdlib.h>

static int handle_monitor(int state, int count) {
    int result = 0;
    for (int i = 0; i < count; i++) {
        result += (state + i * 76) % 997;
    }
    return result;
}

int main(void) {
    printf("%d\n", handle_monitor(76, 76));
    return 0;
}
