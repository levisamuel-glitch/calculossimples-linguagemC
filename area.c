/*calcular a area de uma sala em m2*/
#include <stdio.h>
#include <stdlib.h>
 int main() {
 float a, b, h;
 printf("informe as medias da sala em m2:\n");
 scanf("%f %f", &b, &h);
 a = b*h;
 printf("area= %.1f\n", a);

    system("pause");
 }