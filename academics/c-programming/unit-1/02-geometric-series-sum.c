#include <stdio.h>
int main(){
    float a, r, n;
    printf("Enter the first term: ");
    scanf("%f", &a);
    printf("Enter the common ratio: ");
    scanf("%f", &r);
    printf("Enter the number of terms: ");
    scanf("%f", &n);

    float sum = 0.0;

    for(int i = 0; i < n; i++){
        sum += a;
        a *= r;
    }

    printf("The sum of the given geometric series is: %.2f", sum);
    return 0;
}