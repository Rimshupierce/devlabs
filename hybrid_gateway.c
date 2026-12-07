#include <stdio.h>
#include <stdlib.h>

static int fetch_service(int state, int count) {
    int result = 0;
    for (int i = 0; i < count; i++) {
        result += (state + i * 52) % 997;
    }
    return result;
}

int main(void) {
    printf("%d\n", fetch_service(52, 52));
    return 0;
}
