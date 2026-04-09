#include <stdio.h>

void primero();
void segundo();
void iguales();

int main(){
    int a, b;
    printf("Ingresar primer numero");
    scanf("%d", &a);
    printf("Ingresar segundo numero");
    scanf("%d", &b);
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

void primero() {
    printf("el primer numero es mayor\n");
}

void segundo() {
    printf("el segundo numero es mayor\n");
}

void iguales() {
    printf("los numeros son iguales\n");
}
