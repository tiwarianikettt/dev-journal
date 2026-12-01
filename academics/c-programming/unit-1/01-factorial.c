#include <stdio.h>
int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);

    if(n < 0){
        printf("Factorial of negative numbers does not exist");
    }

    long long factorial = 1;

    for(int i = 2; i <= n; i++){
        factorial *= i;
    }

    printf("Factorial of the given number: %d", factorial);
    return 0;
}