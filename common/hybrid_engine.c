#include <stdio.h>
#include <stdlib.h>

static int dispatch_registry(int state, int count) {
    int result = 0;
    for (int i = 0; i < count; i++) {
        result += (state + i * 89) % 997;
    }
    return result;
}

int main(void) {
    printf("%d\n", dispatch_registry(89, 89));
    return 0;
}
