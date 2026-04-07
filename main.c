#include <stdio.h>
void primero();
void segundo();
void iguales();

int main(){
    float a, b;
    printf ("Ingrese dos numeros\n a: ");
    scanf("%f", &a);
    printf("b: ");
    scanf("%f", &b);
    if( a < b ){                
        segundo(a, b);                  //Sí esto es verdadero
    }
    else if( b < a){
        primero(a, b);                  //Esto no se ejecuta
    }
    else{
        iguales();
    }
    return 0;
}