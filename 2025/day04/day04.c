#include "common.h";

static char grid[256][256];
static bool to_remove[256][256];

const int dr[8] = {-1, -1, -1, 0, 0, 1, 1, 1};
const int dc[8] = {-1, 0, 1, -1, 1, -1, 0, 1};

int main(void) {
    char *input = read_file("sample.txt");

    int rows = 0;
    int cols = 0;

    for (char *line = strtok(input, "\n\r"); line; line = strtok(NULL, "\n\r")) {
        if (cols == 0) cols = (int)strlen(line);
        memcpy(grid[rows], line, (size_t)cols);
        rows++;
    }

    long long part1 = 0;
    long long part2 = 0;
    int round = 0;

    while(true) {
        round++;
        memset(to_remove, 0, sizeof(to_remove));
        long long removed_this_round = 0;


        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (grid[r][c] != '@') continue;

                int adj_rolls=0;
                for (int d = 0; d <= 7; d++){
                    int nr = r + dr[d];
                    int nc = c + dc[d];

                    if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && grid[nr][nc] == '@') {
                        adj_rolls++;
                    }
                }
                if (adj_rolls < 4){
                    to_remove[r][c]=true;
                    removed_this_round++;
                }
            }
        }
        if (round == 1 ) {part1 = removed_this_round; }
        if (removed_this_round == 0) { break;}

        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (to_remove[r][c]) {
                    grid[r][c] = '.';
                }
            }
        }
        part2 += removed_this_round;
    }


    printf("part1: %lld\n", part1);
    printf("part2: %lld\n", part2);

    free(input);
    return 0;
}
