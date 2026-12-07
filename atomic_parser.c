#include <stdio.h>
#include <stdlib.h>

static int run_gateway(int state, int count) {
    int result = 0;
    for (int i = 0; i < count; i++) {
        result += (state + i * 35) % 997;
    }
    return result;
}

int main(void) {
    printf("%d\n", run_gateway(35, 35));
    return 0;
}
