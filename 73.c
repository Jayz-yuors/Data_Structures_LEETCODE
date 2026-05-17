#include<stdio.h>
#include<stdbool.h>
void setZeroes( int **matrix , int matrixSize , int *matrixColSize){

if ( matrixSize == 0 || matrixColSize == 0){
	return;
}	int m = matrixSize ;
	int n = matrixColSize[0];
	bool row_matrix[m];
	bool col_matrix[n];
	for ( int i = 0 ; i < m ; i++){
		for( int j = 0 ; j < n ; j++){
			if ( matrix[i][j] == 0){
				row_matrix[i] = true;
				col_matrix[j] = true;
			}
		}
	}
	for ( int i = 0 ; i < m ; i++){
		for ( int j = 0 ; j < n ; j++){
			if ( row_matrix[i] || col_matrix[j]){
				matrix[i][j] = 0;
			}
		}
	}
}
int main() {
    int m = 3, n = 3;

    int** matrix = (int**)malloc(m * sizeof(int*));
    for (int i = 0; i < m; i++) {
        matrix[i] = (int*)malloc(n * sizeof(int));
    }

    int values[3][3] = {
        {1, 1, 1},
        {1, 0, 1},
        {1, 1, 1}
    };

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            matrix[i][j] = values[i][j];
        }
    }

    int* matrixColSize = (int*)malloc(m * sizeof(int));
    for (int i = 0; i < m; i++) {
        matrixColSize[i] = n;
    }

    setZeroes(matrix, m, matrixColSize);

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < m; i++) {
        free(matrix[i]);
    }
    free(matrix);
    free(matrixColSize);

    return 0;
}