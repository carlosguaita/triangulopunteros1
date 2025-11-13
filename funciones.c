#include <stdio.h>
#include <math.h>
#include "funciones.h"


float leerComponente(char comp, int punto){
    float c;
    int val=0;
    do
    {
        printf("Ingrese la componente %c del punto %d: ", comp, punto);
        fflush(stdin);
        val = scanf("%f", &c);
        if (val != 1)
        {
            printf("EL valor ingresado es incorrecto\n");
        }
    } while (val != 1);
    return c;
}


float distancia(float x1, float y1, float x2, float y2){
    float d = sqrt(pow(x1-x2,2)+pow(y1-y2,2));
    return d;
}

void calcularDistancias(float p[3][2], float *a, float *b, float *c){ //calcularDistancias(0x9234A,0xA0031,0xA034A,0xC043B)
    *a = distancia(p[0][0],p[0][1],p[1][0],p[1][1]);
    *b = distancia(p[0][0],p[0][1],p[2][0],p[2][1]);
    *c = distancia(p[1][0],p[1][1],p[2][0],p[2][1]);
}

void perimetro(float a, float b, float c, float *p, float *s){
    *p = a + b + c;
    *s = *p/2;
}

float area(float a, float b, float c, float s){
    float ar = sqrt(s*(s-a)*(s-b)*(s-c));
    return ar;
}