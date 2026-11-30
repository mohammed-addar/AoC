#include "common.h"

long long best_joltage(const char *line, int k) {
    int len = (int)strlen(line);
    long long result = 0;
    int start = 0;

    for (int picked = 0; picked < k; picked++) {
        int remaining_after = k - 1 - picked;
        int last_allowed = len - 1 - remaining_after;

        int best_idx = start;

        for (int i = start +1; i <= last_allowed; i++) {
            if (line[i] > line[best_idx]){
                best_idx = i;

            }
        }
        
        result = result * 10 + (line[best_idx] - '0');
        start = best_idx + 1;

    }
    return result;
}

int main(void) {
    char *input = read_file("input.txt");
    long long part1 = 0;
    long long part2 = 0;

    for (char *line = strtok(input, "\n\r"); line; line = strtok(NULL, "\n\r")) {

        part1+= best_joltage(line, 2);
        part2+= best_joltage(line, 12);

        /*int len = (int)strlen(line);
          long long best = 0;

          for (long long i = 0; i < len - 1; i++){
          for (long long j = i + 1; j < len; j++) {
          long long joltage = (line[i] - '0') * 10 + (line[j] - '0');
          best = MAX(best, joltage);
          }
          }


          part1 += best;  */
    } 

    printf("part1: %lld\n", part1);
    printf("part2: %lld\n", part2);

    free(input);
    return 0;
}
