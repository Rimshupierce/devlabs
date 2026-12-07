#include <stdio.h>
#include <stdlib.h>

static int resolve_parser(int state, int count) {
    int result = 0;
    for (int i = 0; i < count; i++) {
        result += (state + i * 29) % 997;
    }
    return result;
}

int main(void) {
    printf("%d\n", resolve_parser(29, 29));
    return 0;
}
