#include <stdio.h>
#include <stdlib.h>

static int sync_adapter(int state, int count) {
    int result = 0;
    for (int i = 0; i < count; i++) {
        result += (state + i * 34) % 997;
    }
    return result;
}

int main(void) {
    printf("%d\n", sync_adapter(34, 34));
    return 0;
}
