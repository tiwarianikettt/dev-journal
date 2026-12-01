#include <stdio.h>

int fibonacci(int n){
    if(n < 2){
        return n;
    }

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main(){
    int n;
    printf("Enter the number of elements in the fibonacci series: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++){
        printf("%d ", fibonacci(i));
    }
    return 0;
}