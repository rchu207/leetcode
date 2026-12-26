// 3842. Toggle Light Bulbs
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */

#include <stdbool.h>
#include <stdlib.h>

int* toggleLightBulbs(int* bulbs, int bulbsSize, int* returnSize) {
    bool table[101] = {0};
    for (int i = 0; i < bulbsSize; i++) {
        table[bulbs[i]] = !table[bulbs[i]];
    }

    int* answer = malloc(101 * sizeof(int));
    int n = 0;
    for (int i = 1; i <= 100; i++) {
        if (table[i]) answer[n++] = i;
    }
    *returnSize = n;
    return answer;
}
