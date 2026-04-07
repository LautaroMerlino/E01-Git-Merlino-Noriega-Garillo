#include <stdio.h>
void primero();
void segundo();
void iguales();

int main(){
    float a, b;
    printf ("Ingrese dos numeros\n a:");
    scanf("%f\n", &a);
    printf("b:");
    scanf("%f\n", &b);
    if( a < b ){
        segundo();
    }
    if( b < a){
        primero();
    }
    if( b == a){
        iguales();
    }
    return 0;
}