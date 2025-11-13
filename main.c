#include <stdio.h>
#include "funciones.h"

int main (int argc, char *argv[]) {

    float puntos[3][2]={0};
    float l1, l2, l3;
    float per, semi;

    puntos[0][0]=leerComponente('X',1);
    puntos[0][1]=leerComponente('Y',1);

    puntos[1][0]=leerComponente('X',2);
    puntos[1][1]=leerComponente('Y',2);

    puntos[2][0]=leerComponente('X',3);
    puntos[2][1]=leerComponente('Y',3);

    calcularDistancias(puntos,&l1,&l2,&l3); //calcularDistancias(0x9234A,0xA0031,0xA034A,0xC043B)

    perimetro(l1,l2,l3,&per,&semi);

    printf("El perimetro del triangulo es:  %.2f\n",per);

    float ar = area(l1,l2,l3,semi);

    printf("El area del triangulo es:  %.2f\n",ar);


    return 0;
}