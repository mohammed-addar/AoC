#include "common.h"

typedef struct {
    long long id;
    long long count;
} Item;

static long long ids[10000];
static Item items[10000];

int cmp_ll(const void *a, const void *b) {
    long long x = *(const long long *)a;
    long long y = *(const long long *)b;
    return (x > y) - (x < y);
}

int cmp_item_desc(const void *a, const void *b){
    const Item *x = (const Item *)a;
    const Item *y = (const Item *)b;
    return (y->count > x->count) - (y->count < x->count);
}


int main(void) {
    char *input = read_file("input.txt");

    int n = 0;

    for (char *line = strtok(input, "\n\r"); line; line = strtok(NULL, "\n\r")) {
        if (sscanf(line, "%lld", &ids[n]) == 1) {
            n++;
        }

    }
    qsort(ids, (size_t)n, sizeof(long long), cmp_ll);

    int unique = 0;
    for(int i =0; i<n; i++){
        if(i==0 || ids[i] != ids[i-1]) {
            items[unique].id = ids[i];
            items[unique].count = 1;
            unique ++;
        } else {
            items[unique - 1].count++;
        }
    }

    qsort(items, (size_t)unique, sizeof(Item), cmp_item_desc);
    long long part1 = items[0].id * items[1].id * items[2].id; 
    long long part2 = items[unique -1].id * items[unique - 2].id * items[unique - 3].id; 


    printf("part1: %lld\n", part1);
    printf("part2: %lld\n", part2);
    free(input);
    return 0;
}
