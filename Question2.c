#include<stdio.h>
int main(){

    int arr[100][100], row, col, large;

    printf("Enter the array's row size: ");
    scanf("%d", &row);

    printf("Enter the array's column size: ");
    scanf("%d", &col);

    printf("Enter array's element \n");

    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            printf("a[%d][%d] = ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    large = arr[0][0];

    for(int i = 0; i < row; i++){
        for(int j = 0; j < col; j++){
            if(arr[i][j] > large){
                large = arr[i][j];
            }
        }
    }

    printf("The largest element is: %d", large);

    return 0;
}