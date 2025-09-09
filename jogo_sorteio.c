#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <locale.h>

int main(){
 int numero_jogador, tentativas=0, num_sorteado;
 setlocale(LC_ALL, "Portuguese_Brazil");
  srand((unsigned) time(NULL));
  num_sorteado= 1+ rand()%1000; 
 do
 {
    printf("Informe um  número entre 1-1000: \n");
    scanf("%d", &numero_jogador);

    
    if(numero_jogador> num_sorteado){
        printf("Diminua o valor.\n");
    }
    else if(numero_jogador<num_sorteado){
        printf("Aumente o valor.\n");
    }
    tentativas++;
    
  

 } while (numero_jogador!=num_sorteado);
  printf("Número sorteado: %d\n", num_sorteado);
  printf("Número digitado pelo jogador: %d\n", numero_jogador);
  printf("Parabéns!\n Você acertou o número após %d tentativas!", tentativas);

 return 0;
}