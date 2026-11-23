#include "common.h"

int main(void) {
    char *input = read_file("input.txt");

    long long pos = 50;
    long long part1 = 0;
    long long part2 = 0;

    for (char *line = strtok(input, "\n"); line; line = strtok(NULL, "\n")) {
        char dir;
        long long val;

        if (sscanf(line, " %c%lld", &dir, &val) == 2) {
            long long step = (dir == 'R') ? 1 : -1;

            for (long long i = 0; i < val; i++) {
                if (dir == 'L') {
                    step = -1;
                } 
                else {
                    step = +1;
                }
                pos+=step;
                if (pos == 100) pos = 0;
                if (pos == -1)  pos = 99;

                if (pos == 0) {
                part2 += 1;
            }

            }
            if (pos == 0) {
                part1 += 1;
            }

            /*if (dir == 'R') {
                pos += val;
            }
            else {
                pos -= val;
            }
        
            pos = ((pos % 100) + 100) % 100;

            if (pos == 0) {
                part1 += 1;
            }*/


            printf("after%c%lld -> pos = %lld\n", dir, val, pos);
        }
    }
    printf("Password: %lld\n", part1);
    printf("Password: %lld\n", part2);
    free(input);
    return 0;
}
