#include <stdio.h>

int main() {
    int arr[10][10];
    int rows, cols, i, j;
    int sum = 0;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("Enter number of columns: ");
    scanf("%d", &cols);

    printf("Enter elements of the 2D array:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &arr[i][j]);
            
            m = sum + arr[i][j];
        }
    }

    printf("Sum of all elements = %d", sum);

    return 0;
}
