#include <stdio.h>
#include <math.h>
#include <complex.h>

int main(){
    double a, b, c, d;
    printf("Enter the value of a, b & c with spaces between them: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    if(a == 0.0){
        printf("Entered information is wrong for quadratic equation.");
    }

    d = b * b - 4 * a * c;

    double r1, r2;

    if(d > 0.0){
        r1 = (-b + sqrt(d)) / 2.0 * a;
        r2 = (-b - sqrt(d)) / 2.0 * a;
        printf("Roots of the given quadratic equation is: %.2f %.2f", r1, r2);
    }else if(d == 0){
        double r = -b / 2 * a;
        printf("Repeated roots: %.2f", r);
    }else{
        double complex z1, z2;
        z1 = (-b + csqrt(d)) / 2 * a;
        z2 = (-b - csqrt(d)) / 2 * a;
        printf("Root 1: %.2f %+.2fi\n", creal(z1), cimag(z1));
        printf("Root 2: %.2f %+.2fi\n", creal(z2), cimag(z2));
    }
    return 0;
}