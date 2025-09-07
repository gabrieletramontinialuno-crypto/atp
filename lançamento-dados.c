#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int dado1, dado2, n, soma, pontos, i = 1, total = 0, maior_ponto = 0, maior_rodada = 0;
    srand(time(NULL));

    printf("Digite quantos lançamentos irá realizar:\n");
    scanf("%i", &n);

    while (i <= n)
    {
        dado1 = (rand() % 6) + 1;
        dado2 = (rand() % 6) + 1;
        soma = dado1 + dado2;
        
        printf("\n\n--- Rodada %i ---\n", i);
        printf("Dado 1: |%i|\n", dado1);
        printf("Dado 2: |%i|\n", dado2);
        printf("Soma:   |%i|\n", soma);

        if (soma == 7 || soma == 11) {
            pontos = soma + 5;
        } else if (soma == 2 || soma == 3 || soma == 12) {
            pontos = soma - 2;
        } else {
            pontos = soma;
        }
        
        printf("Pontos: %i\n", pontos);

        if (pontos > maior_ponto) {
            maior_ponto = pontos;
            maior_rodada = i;
        }
        total += pontos;
        i++;
    }

    printf("\n\n======= Resultado Final =======\n");
    printf("Maior pontuação:\nRodada %i com %i pontos!\n", maior_rodada, maior_ponto);
    printf("Pontuação total: %i\n", total);
    
    return 0;
}