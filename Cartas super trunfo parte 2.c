#include <stdio.h>
#include <string.h>

typedef struct {
    char nome_cidade[50];
    char nome_estado[50];
    long long populacao;
    long long pib;
    float area;
    int pontos_turisticos;
} Carta;


void exibir_carta(Carta c) {
    printf("--- Carta ---\n");
    printf("Cidade: %s\n", c.nome_cidade);
    printf("Estado: %s\n", c.nome_estado);
    printf("1. Populacao: %lld\n", c.populacao);
    printf("2. PIB: %lld\n", c.pib);
    printf("3. Area: %.2f km2\n", c.area);
    printf("4. Pontos Turisticos: %d\n", c.pontos_turisticos);
    printf("--------------\n");
}

int main() {
    Carta carta1, carta2;

    
    strcpy(carta1.nome_cidade, "Belo Horizonte");
    strcpy(carta1.nome_estado, "Minas Gerais");
    carta1.populacao = 12396372;
    carta1.pib = 7638050;
    carta1.area = 1521.1;
    carta1.pontos_turisticos = 50;

    strcpy(carta2.nome_cidade, "Rio de Janeiro");
    strcpy(carta2.nome_estado, "Rio de Janeiro");
    carta2.populacao = 6775561;
    carta2.pib = 9659400000000;
    carta2.area = 1200.3;
    carta2.pontos_turisticos = 45;

    exibir_carta(carta1);
    exibir_carta(carta2);

    int escolha_atributo1, escolha_atributo2;
    printf("\nEscolha o primeiro atributo para comparar (1 a 4): ");
    scanf("%d", &escolha_atributo1);

    printf("Escolha o segundo atributo para desempate(1 a 4): ");
    scanf("%d", &escolha_atributo2);

    int vencedor = 0;

    switch (escolha_atributo1) {
        case 1:
            if (carta1.populacao != carta2.populacao)
                vencedor = (carta1.populacao > carta2.populacao) ? 1 : 2;
            break;
        case 2:
            if (carta1.pib != carta2.pib)
                vencedor = (carta1.pib > carta2.pib) ? 1 : 2;
            break;
        case 3:
            if (carta1.area != carta2.area)
                vencedor = (carta1.area > carta2.area) ? 1 : 2;
            break;
        case 4:
            if (carta1.pontos_turisticos != carta2.pontos_turisticos)
                vencedor = (carta1.pontos_turisticos > carta2.pontos_turisticos) ? 1 : 2;
            break;
        default:
            printf("Opção inválida para o primeiro atributo.\n");
            return 1;
    }
        if (vencedor == 0) {
            printf("\nEmpate no primeiro atributo. Usando o segundo atributo para desempate.\n");
            switch (escolha_atributo2) {
            case 1:
                vencedor = (carta1.populacao == carta2.populacao) ? 0 : (carta1.populacao > carta2.populacao ? 1 : 2);
                break;
            case 2:
            vencedor = (carta1.pib == carta2.pib) ? 0 : (carta1.pib > carta2.pib ? 1 : 2);
                break;
            case 3:
                vencedor = (carta1.area == carta2.area) ? 0 : (carta1.area > carta2.area ? 1 : 2);
                break;
            case 4:
                vencedor = (carta1.pontos_turisticos == carta2.pontos_turisticos) ? 0 : (carta1.pontos_turisticos > carta2.pontos_turisticos ? 1 : 2);
                break;
            default:
                printf("Opção inválida para o segundo atributo.\n");
                return 1;
        }
    }

    if (vencedor == 1) {
        printf("\nCarta 1 (%s) vence!\n", carta1.nome_cidade);
    } else if (vencedor == 2) {
        printf("\nCarta 2 (%s) vence!\n", carta2.nome_cidade);
    } else {
        printf("\nEmpate!\n");
    }

    return 0;
}



    