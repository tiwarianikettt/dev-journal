#include <stdio.h>

int swap(int *x, int*y){
    int temp = *x;
    *x = *y;
    *y = temp;
}

int main(){
    int x, y;
    printf("Enter the two numbers to swap: ");
    scanf("%d %d", &x, &y);

    printf("BEFORE SWAPPING: %d %d\n", x, y);
    swap(&x, &y);
    printf("AFTER SWAPPING: %d %d", x, y);
    return 0;
}