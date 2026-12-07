#include "common.h"

static char grid[512][512];

int main(void) {
    char *input = read_file("input.txt");

    int rows = 0;
    int cols = 0;

    for (char *line = strtok(input, "\n\r"); line; line = strtok(NULL, "\n\r")) {
        if(cols == 0) cols = (int)strlen(line);
        memcpy(grid[rows], line, (size_t)cols);
        rows++;
    }

    long long part1 = 0;
    long long part2 = 0;

    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            if (grid[r][c] != '#') continue;

            for (int s = 1; r + s < rows && c + s < cols; s++){
                if (grid[r][c + s] == '#' &&
                    grid[r + s][c] == '#' &&
                    grid[r + s][c + s] == '#') {
                    part1++;
                }
            }

            for (int dr = 0; dr < rows; dr++){
                for (int dc = 1; dc < cols; dc++) {
                    int r2 = r + dr, c2 = c + dc;
                    int r3 = r + dr + dc, c3 = c + dc - dr;
                    int r4 = r + dc, c4 = c - dr;

                    if (r3 >= rows || c2 >= cols || c4 < 0) break;

                    if (grid[r2][c2] == '#' && grid[r3][c3] == '#' && grid[r4][c4] == '#') {
                        part2++;
                    }

                }
            }

        }
    }

    printf("part1: %lld\n", part1);
    printf("part2: %lld\n", part2);

    free(input);
    return 0;
}
