#include "common.h"

static char giant[100000];

bool fits_period(const char *s, int len, int p) {
    for (int r = 0; r < p; r++) {
        char expected = 0;
        for (int i = r; i < len; i+=p) {
            if (s[i] == '?') continue;
            if (expected == 0) {
                expected = s[i];
            }
            if (s[i] != expected) return false;
        }
    }
    return true;
}

int main(void) {
    char *input = read_file("input.txt");

    int giant_len = 0;
    for (size_t i = 0; input[i] != '\0'; i++){
        if (input[i] != '\n' && input[i] != '\r'){
            giant[giant_len++] = input[i];
        }
    }
    giant[giant_len] = '\0';

    long long part1 = 0;
    for (char *line = strtok(input, "\n\r"); line; line = strtok(NULL, "\n\r")) {
        int len = (int)strlen(line);
        for (int p = 1; p <= len; p++) {
            if(fits_period(line, len, p)) {
                part1+=p;
                break;
            }
        }

    }

    long long part2 = 0;
    for (int p = 1; p <= giant_len; p++) {
        if (fits_period(giant, giant_len, p)) {
            part2 += p;
            break;
        }
    }


    printf("part1: %lld\n", part1);
    printf("part2: %lld\n", part2);

    free(input);
    return 0;
}
