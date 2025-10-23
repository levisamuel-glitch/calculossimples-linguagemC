#include <stdio.h>
#include <stdlib.h>
 int main() {
    float comissao, venda;
    printf("valor total de vendas:\n ");
    scanf("%f", &venda);
     comissao = (venda*0.1);
   printf("comissao= %.1f\n", comissao);

    system("pause");
 }