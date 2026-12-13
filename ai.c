#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int id;
    int score;
} Record;

static int compare_records(const void *left, const void *right)
{
    const Record *first = left;
    const Record *second = right;
    if (first->score != second->score)
        return (first->score < second->score) - (first->score > second->score);
    return (first->id > second->id) - (first->id < second->id);
}

int main(void)
{
    int count;
    Record records[20];
    if (scanf("%d", &count) != 1 || count < 1 || count > 20) return 0;
    for (int index = 0; index < count; index++) {
        if (scanf("%d %d", &records[index].id, &records[index].score) != 2) return 0;
    }
    qsort(records, (size_t)count, sizeof(records[0]), compare_records);
    for (int index = 0; index < count; index++) {
        if (index > 0) printf("\n");
        printf("%d:%d", records[index].id, records[index].score);
    }
    return 0;
}
