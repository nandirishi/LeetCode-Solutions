#include <stdlib.h>

int* toggleLightBulbs(int* bulbs, int bulbsSize, int* returnSize) {
    int on[101] = {0};

    for (int i = 0; i < bulbsSize; i++) {
        on[bulbs[i]] ^= 1;
    }

    int* result = (int*)malloc(100 * sizeof(int));
    *returnSize = 0;

    for (int i = 1; i <= 100; i++) {
        if (on[i] == 1) {
            result[(*returnSize)++] = i;
        }
    }

    return result;
}