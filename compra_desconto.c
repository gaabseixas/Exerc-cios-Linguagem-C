#include <stdio.h>

int main(){
 float valor_compra, valor_pagar;

 printf("Informe o valor da compra: ");
 scanf("%f", &valor_compra);

 if(valor_compra>=100.0){
    valor_pagar= valor_compra *0.9;
    printf("Valor da compra: %.2f", valor_compra);
    printf("\nCom desconto! O valor a pagar e: %.2f", valor_pagar);
 }
 else{
    valor_pagar= valor_compra;
    printf("Valor da compra: %.2f", valor_compra);
    printf("\nSem desconto, o valor a pagar e: %.2f", valor_pagar);
 }

 
    return 0;

}