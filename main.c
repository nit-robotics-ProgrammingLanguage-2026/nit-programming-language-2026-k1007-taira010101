#include <stdio.h>

typedef struct {
    int id;
    int score;
} Record;

int main(void)
{
    int n;
    Record arr[20];
    if (scanf("%d", &n) != 1) return 0;

    if (n < 1 || n > 20) return 0;

    for (int i = 0; i < n; i++)
    {
        if (scanf("%d %d", &arr[i].id, &arr[i].score) != 2) return 0;
    }

    for (int i = 1; i < n; i++) {
        Record current = arr[i];
        int j = i;
        while (j > 0 && (arr[j - 1].score < current.score ||
               (arr[j - 1].score == current.score && arr[j - 1].id > current.id))) {
            arr[j] = arr[j - 1];
            j--;
        }
        arr[j] = current;
    }
    for (int i = 0; i < n; i++) {
        if (i > 0) printf("\n");
        printf("%d:%d", arr[i].id, arr[i].score);
    }

    return 0;
}
