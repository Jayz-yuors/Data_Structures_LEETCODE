#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
bool searchMatrix( int **matrix ,int matrixSize,int *matrixColSize,int target){
	int m = matrixSize;
	int n = matrixColSize[0];
	int low = 0;
	int high = n*m -1;
	while ( high >= low){
		int mid = low + ( high - low)/2;
	    int row = mid / n;
	    int col = mid % n ;
	    int val = matrix[row][col];
	    if ( val == target){
	    	return true;
		}
		else if ( val < target){
			low = mid + 1;
		}
		else{
			high = mid - 1;
		}
	}
	return false;
}
int main() {
    int m = 3, n = 3;
    int** matrix = (int**)malloc(m * sizeof(int*));
    for (int i = 0; i < m; i++) {
        matrix[i] = (int*)malloc(n * sizeof(int));
    }
    int values[3][3] = {
        {1, 3, 5},
        {7, 9, 11},
        {13, 15, 17}
    };
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            matrix[i][j] = values[i][j];
        }
    }

    // matrixColSize array
    int* matrixColSize = (int*)malloc(m * sizeof(int));
    for (int i = 0; i < m; i++) {
        matrixColSize[i] = n;
    }

    int target = 9;

    // Call function
    if (searchMatrix(matrix, m, matrixColSize, target)) {
        printf("Element found\n");
    } else {
        printf("Element not found\n");
    }

    // Free memory
    for (int i = 0; i < m; i++) {
        free(matrix[i]);
    }
    free(matrix);
    free(matrixColSize);

    return 0;
}