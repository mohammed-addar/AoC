#include "common.h"

int color_to_idx(char c) {
    switch (c) {
        case 'r': return 0;
        case 'o': return 1;
        case 'y': return 2;
        case 'g': return 3;
        case 'b': return 4;
        case 'v': return 5;
        default:  return -1; 
    }
}

int main(void) {
    char *input = read_file("input.txt");

    int pos = 0;
    long long part1 = 0;

    int counts[6] = {0};
    int total_steps = 0;

    for (size_t i =0; input[i] != '\0'; i++) {
        int target = color_to_idx(input[i]);
        if (target == -1) continue;

        counts[target]++;
        total_steps++;

        int step = (target - pos + 6) % 6;
        if (step == 0) step = 6;

        part1 += step;
        pos = target;

    }
    
    pos = 0;
    long long part2 = 0;

    for (int i = 0; i< total_steps; i++) {
        for (int step = 6; step >= 1; step--) {
            int target = (pos + step) % 6;
            if (counts[target] > 0) {
                counts[target]--;
                part2 += step;
                pos = target;
                break;
            }
        }
    }

    printf("part1:  %lld\n", part1);
    printf("part2:  %lld\n", part2);
    free(input);
    return 0;
}
