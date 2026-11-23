#include "common.h"

bool is_invalid_pt1(long long n){
    char buf[32];
    snprintf(buf, sizeof(buf), "%lld", n);

    int len = (int)strlen(buf);
    if (len %2 != 0 ) {
        return false;
    }

    int half = len / 2;
    if (strncmp(buf, buf + half, half) == 0) {
        return true;
    }

    return false;
}

bool is_invalid_pt2(long long n){
    char buf[32];
    snprintf(buf, sizeof(buf), "%lld", n);
    int len = (int)strlen(buf);
    for (int chunk = 1; chunk <= len / 2; chunk++) {
        if (len % chunk != 0) {
            continue;
        }
        bool all_match = true;
        for(int offset = chunk; offset < len; offset += chunk) {
            if (strncmp(buf, buf + offset, chunk) != 0) {
                all_match = false;
                break;
            }
        }
        if (all_match) {
            return true;
        }

    }
    return false;
}

int main(void) {
    char *input = read_file("input.txt");
    long long part1 = 0;
    long long part2 = 0;

    for (char *line = strtok(input, ",\n\r"); line; line = strtok(NULL, ",\n\r")) {
        long long start, end;

        if (sscanf(line, "%lld-%lld", &start, &end) == 2) {
            for (long long id = start; id <= end; id++) {
                if (is_invalid_pt1(id)) {
                    part1 += id;
                }
                if (is_invalid_pt2(id)) {
                    part2 += id;
                }
            }
            
        }
    }

    printf("Part 1: %lld\n", part1);
    printf("Part 2: %lld\n", part2);

    free(input);
    return 0;
}
