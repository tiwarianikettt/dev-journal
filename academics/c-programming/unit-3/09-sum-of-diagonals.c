#include <stdio.h>
int main(){
    int arr[3][3];
    int primary = 0, secondary = 0;

    printf("Enter the elements of the matrix: ");
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            scanf("%d", &arr[i][j]);
        }
    }

    for(int i = 0; i < 3; i++){
        primary += arr[i][i];
        secondary += arr[i][2 - 1];
    }

    printf("Principal diagonal sum: %d\n", primary);
    printf("Secondary diagonal sum: %d\n", secondary);\

    return 0;
}