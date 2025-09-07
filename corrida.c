#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
	int n_atletas=0, atleta=0, cardio=0, volta=1, maior_cardio=0, total_cardio=0;
	float velocidade_media=0, tempo_volta=0, tempo_prova=0, media_individual=0, tempo_prova_minutos=0;
	float soma_geral=0, media_geral=0, media_cardio=0, soma_velocidade=0, velocidade_km=0, geral_km;

srand(time(NULL));

    printf("Digite a quantidade de atletas participantes:\n");
    scanf("%i", &n_atletas);

    while (atleta < n_atletas) {
        atleta++;
        while (volta <= 15) {
            tempo_volta = (rand() % 2401) / 100.0 + 168.0;
            cardio = (rand() % 21) + 140;

            velocidade_media = 400 / tempo_volta;
            velocidade_km = velocidade_media * 3.6;

            tempo_prova += tempo_volta;
            tempo_prova_minutos = tempo_prova / 60;
            total_cardio += cardio;
            soma_velocidade += velocidade_media;
            
            if (cardio > maior_cardio) {
                maior_cardio = cardio;
            }

            printf("\n--- Atleta %i, Volta %i ---\n", atleta, volta);
            printf("Tempo de volta: %.2f segundos\n", tempo_volta);
            printf("Frequencia cardiaca: %i bpm\n", cardio);

            volta++;
        }

        media_individual = soma_velocidade / 15.0;
        media_cardio = (float)total_cardio / 15.0;

        printf("\n==================== Atleta %i ====================\n", atleta);
        printf("Tempo total da prova: %.2f minutos\n", tempo_prova_minutos);
        printf("Velocidade media individual: %.2f k/h\n", velocidade_km);
        printf("Frequencia cardiaca media: %.2f bpm\n", media_cardio);
        printf("===================================================\n");
        
        soma_geral += media_individual;

        volta = 1;
        tempo_prova = 0;
        total_cardio = 0;
        soma_velocidade = 0;
    }

    media_geral = soma_geral / n_atletas;
    geral_km = media_geral * 3.6;

    printf("\nVelocidade media geral: %.2f m/s\n", geral_km);
    printf("Maior frequencia cardiaca registrada: %i bpm\n", maior_cardio);
    
    return 0;
}