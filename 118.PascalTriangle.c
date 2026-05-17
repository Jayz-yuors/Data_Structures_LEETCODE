#include <stdio.h>
#include <stdlib.h>
int **generate(int numRows, int *returnSize, int **returnColumnSizes) {
    *returnSize = numRows;
    int **result = (int **)malloc(numRows * sizeof(int *));
    *returnColumnSizes = (int *)malloc(numRows * sizeof(int));

    for (int i = 0; i < numRows; i++) {
        (*returnColumnSizes)[i] = i + 1;
        result[i] = (int *)malloc((i + 1) * sizeof(int));
        
        result[i][0] = 1;
        result[i][i] = 1;
        for (int j = 1; j < i; j++) {
            result[i][j] = result[i - 1][j - 1] + result[i - 1][j];
        }
    }
    return result;
}
int main() {
    int rows = 5;
    int returnSize;
    int* returnColumnSizes;
    int** triangle = generate(rows, &returnSize, &returnColumnSizes);
    printf("Pascal's Triangle (numRows = %d):\n", rows);
    for (int i = 0; i < returnSize; i++) {
        for (int s = 0; s < rows - i; s++) printf("  ");

        for (int j = 0; j < returnColumnSizes[i]; j++) {
            printf("%d   ", triangle[i][j]);
        }
        printf("\n");
    }
    for (int i = 0; i < returnSize; i++) free(triangle[i]);
    free(triangle);
    free(returnColumnSizes);

    return 0;
}