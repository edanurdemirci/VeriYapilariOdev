#include <stdio.h>
#include <stdlib.h>
#define MAX_TERMS 101


typedef struct {
    int row;    
    int col;    
    int value;  
} term;


void createSparseMatrix(int matrix[4][5], term sparse[], int rowCount, int colCount) {
    sparse[0].row = rowCount;
    sparse[0].col = colCount;
    
    int current = 1; 
    int i, j;

    for (i = 0; i < rowCount; i++) {
        for (j = 0; j < colCount; j++) {
            if (matrix[i][j] != 0) {
                sparse[current].row = i;
                sparse[current].col = j;
                sparse[current].value = matrix[i][j];
                current++;
            }
        }
    }
    sparse[0].value = current - 1;
}


void printSparseMatrix(term sparse[]) {
    int count = sparse[0].value;
    
    printf("\n--- Sparse Matrix (Triplet Representation) ---\n");
    printf("Satir\tSutun\tDeger\n");
    printf("---------------------\n");
    
    
    for (int i = 0; i <= count; i++) {
        if(i == 0) printf("%d\t%d\t%d \t<-- Metadata (R, C, Count)\n", sparse[i].row, sparse[i].col, sparse[i].value);
        else printf("%d\t%d\t%d\n", sparse[i].row, sparse[i].col, sparse[i].value);
    }
}

int main() {
    int matrix[4][5] = {
        {0, 0, 3, 0, 4},
        {0, 0, 5, 7, 0},
        {0, 0, 0, 0, 0},
        {0, 2, 6, 0, 0}
    };

    term sparseMatrix[MAX_TERMS];

    printf("Dönüþtürülüyor...\n");
    createSparseMatrix(matrix, sparseMatrix, 4, 5);
    
    printSparseMatrix(sparseMatrix);

    return 0;
}

