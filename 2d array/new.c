#include <stdio.h>
int main(){
    int matrix[3][3];
    int i, j;
    int maxSum = -1000000; 
    int rowWithMaxSum = -1;
    printf("Enter the elements of 3x3 matrix:\n");
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }  
    for (i = 0; i < 3; i++) {
        int rowSum = 0;
        for (j = 0; j < 3; j++) {
            rowSum += matrix[i][j];
        }
        if (rowSum > maxSum) {
            maxSum = rowSum;
            rowWithMaxSum = i;
        }
    }
    printf("Row %d has the highest sum: %d\n", rowWithMaxSum + 1, maxSum);
    return 0;
}
 