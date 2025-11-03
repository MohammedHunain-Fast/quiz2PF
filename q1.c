#include <stdio.h>
#include <ctype.h>

int main() {
    char matrix[4][4] = {
        {'A', '2', 'C', '4'},
        {'E', '6', 'G', '8'},
        {'I', '1', 'K', '3'},
        {'M', '5', 'O', '7'}
    };
    char result[4][4];
    int i, j;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (isalpha(matrix[i][j])) {
                if (matrix[i][j] == 'Z') {
                    result[i][j] = 'A';
                } else {
                    result[i][j] = matrix[i][j] + 1;
                }
            } else if (isdigit(matrix[i][j])) {
                if (matrix[i][j] == '9') {
                    result[i][j] = '0';
                } else {
                    result[i][j] = matrix[i][j] + 1;
                }
            }
        }
    }

    printf("Original Matrix\tResult Matrix\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%c ", matrix[i][j]);
        }
        printf("\t\t");
        for (j = 0; j < 4; j++) {
            printf("%c ", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}
