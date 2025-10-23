#include <stdio.h>
#include <stdlib.h>

 int main() {
    float a, b, c;
    printf("Notas?");
    scanf("%f %f", &a, &b);
    c = (a+b) / 2;
    printf("Media = %.1f\n", c);
    if (c >= 6.0)
     printf("Aprovado\n");
    else 
    printf("Reprovado\n");
     
     system("pause");
    return 0;
 }
