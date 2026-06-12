#include<stdio.h>
#include "calcul.h"
void addition(float*a,float*b){
    printf("%.2f + %.2f= %.2f\n", *a, *b, (*a)+(*b));
}

void soustraction(float *a,float *b){
    printf("%.2f - %.2f= %.2f\n", *a, *b, (*a)-(*b));
}
void multiplication(float *a,float *b){
    printf("%.2f  * %.2f= %.2f\n", *a, *b, (*a)*(*b));
}

void division(float *a, float *b){
    printf("%.2f / %.2f=%.2f\n", *a, *b, (*a)/(*b));
}
