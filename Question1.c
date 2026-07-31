#include<stdio.h>
int main(){
    int arr[100], n, i;
 
    printf("Enter the array's size: ");
    scanf("%d", &n);

    printf("Enter array's elements:\n");
    
    for(i = 0; i < n; i++){
        printf("a[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("Negative elements from array:");
    for(i = 0; i < n; i++){
        if(arr[i] < 0){
            printf("%d ", arr[i]);
        }
    }
    return 0;
}