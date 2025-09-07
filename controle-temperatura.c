#include <stdio.h>
#include <stdlib.h>
#include <time.h>

const char* nome_mes(int numero_mes) {
    const char* nomes_meses[] = {
        "Janeiro", "Fevereiro", "Março", "Abril", "Maio", "Junho",
        "Julho", "Agosto", "Setembro", "Outubro", "Novembro", "Dezembro"
    };

    if (numero_mes >= 1 && numero_mes <= 12) {
        return nomes_meses[numero_mes - 1];
    } else {
        return "Mês Inválido";
    }
}

int dias_mes(int mes, int ano) {
    if (mes < 1 || mes > 12) {
        return 0;
    }

    int dias_mes[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

    if (mes == 2 && ((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0))) {
        return 29;
    }

    return dias_mes[mes];
}

int main() {
    int mes, ano, num_dias;
    float temperatura, media_dia;
    float maior_temp_mes = -100.0;
    float menor_temp_mes = 100.0;
    int dia_maior_temp = 0, dia_menor_temp = 0;
    
    srand(time(NULL));

    printf("==== Sistema de Controle de Temperaturas =====\n\n");
    
    printf("Digite o ano atual: ");
    scanf("%d", &ano);

    printf("Digite o numero correspondente ao mes (1 a 12): ");
    scanf("%d", &mes);
    
    printf("\nProcessando dados de %s de %d...\n\n", nome_mes(mes), ano);
    
    num_dias = dias_mes(mes, ano);

    if (num_dias == 0) {
        printf("Mês ou ano inválido.\n");
        return 1;
    }

    for (int dia = 1; dia <= num_dias; dia++) {
        float soma_temp_dia = 0;
        float maior_temp_dia = -100.0;
        float menor_temp_dia = 100.0;
        
        for (int hora = 0; hora < 24; hora += 2) {
            temperatura = (float)rand() / (float)RAND_MAX * 25.0 + 10.0;
            soma_temp_dia += temperatura;
            
            if (temperatura > maior_temp_dia) {
                maior_temp_dia = temperatura;
            }
            if (temperatura < menor_temp_dia) {
                menor_temp_dia = temperatura;
            }
        }
        
        media_dia = soma_temp_dia / 12;
        printf("Média de temperatura do dia %d: %.2f°C\n", dia, media_dia);
        
        if (maior_temp_dia > maior_temp_mes) {
            maior_temp_mes = maior_temp_dia;
            dia_maior_temp = dia;
        }
        if (menor_temp_dia < menor_temp_mes) {
            menor_temp_mes = menor_temp_dia;
            dia_menor_temp = dia;
        }
    }
    
    printf("\n=== Análise Final do Mês ===\n");
    printf("Maior temperatura registrada: %.2f°C, no dia %d.\n", maior_temp_mes, dia_maior_temp);
    printf("Menor temperatura registrada: %.2f°C, no dia %d.\n", menor_temp_mes, dia_menor_temp);

    return 0;
}
