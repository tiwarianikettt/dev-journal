#include <stdio.h>

int main(){
    double a, b;
    int choice;

    do{
        printf("\n1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Exit\n");
        printf("ENTER CHOICE: ");
        scanf("%d", &choice);

        if(1 >= choice <= 4){
            printf("Enter two integers: ");
            scanf("%lf %lf", &a, &b);
        }

        switch(choice){
            case 1: printf("Result: %.2f", a + b); break;
            case 2: printf("Result: %.2f", a - b); break;
            case 3: printf("Result: %.2f", a * b); break;
            case 4:
                if(b == 0.0){
                    printf("Division with 0 is not possible.");
                }else{
                    printf("Result: %.2f", a / b);
                }
                break;
            case 5: printf("Exiting calculator..."); break;
            default: printf("Invalid choice");
        }
    }
    while(choice != 5);
    return 0;
}