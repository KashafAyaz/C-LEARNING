#include <stdio.h>
#include <stdlib.h>

#define ROW 3
#define COL 5

int main() {
    int **arr;
    arr = (int **)malloc(ROW * sizeof(int *));

    for (int i = 0; i < ROW; i++) {
        *(arr + i) = (int *)malloc(COL * sizeof(int));
        for (int j = 0; j < COL; j++) {
            scanf("%d", (*(arr + i) + j));
        }
    }

    printf("MATRIX:\n");
    for (int i = 0; i < ROW; i++) {
        for (int j = 0; j < COL; j++) {
            printf("%d\t", *(*(arr + i) + j));
        }
        printf("\n");
    }

    for (int i = 0; i < ROW; i++) {
        free(*(arr + i));
    }
    free(arr);

    return 0;
}