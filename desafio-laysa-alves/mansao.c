#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Sala {
    char nome[50];
    struct Sala* esquerda;
    struct Sala* direita;
} Sala;

Sala* criarSala(const char* nome) {
    Sala* novaSala = (Sala*)malloc(sizeof(Sala));
    if (novaSala != NULL) {
        strcpy(novaSala->nome, nome);
        novaSala->esquerda = NULL;
        novaSala->direita = NULL;
    }
    return novaSala;
}

void explorarSalas(Sala* salaAtual) {
    while (salaAtual != NULL) {
        printf("\nVocê está na sala: %s\n", salaAtual->nome);
        
        if (salaAtual->esquerda == NULL && salaAtual->direita == NULL) {
            printf("Esta é uma sala final. Não há mais portas para explorar.\n");
            break;
        }

        printf("\nOpções:\n");
        if (salaAtual->esquerda != NULL)
            printf("e - Ir para a porta da esquerda (%s)\n", salaAtual->esquerda->nome);
        if (salaAtual->direita != NULL)
            printf("d - Ir para a porta da direita (%s)\n", salaAtual->direita->nome);
        printf("s - Sair da exploração\n");

        char escolha;
        printf("\nEscolha uma opção: ");
        scanf(" %c", &escolha);

        switch (escolha) {
            case 'e':
                if (salaAtual->esquerda != NULL)
                    salaAtual = salaAtual->esquerda;
                else
                    printf("Não há porta à esquerda!\n");
                break;
            case 'd':
                if (salaAtual->direita != NULL)
                    salaAtual = salaAtual->direita;
                else
                    printf("Não há porta à direita!\n");
                break;
            case 's':
                printf("Saindo da exploração...\n");
                return;
            default:
                printf("Opção inválida!\n");
        }
    }
}

void liberarMansao(Sala* sala) {
    if (sala != NULL) {
        liberarMansao(sala->esquerda);
        liberarMansao(sala->direita);
        free(sala);
    }
}

int main() {
    Sala* hallEntrada = criarSala("Hall de Entrada");
    hallEntrada->esquerda = criarSala("Sala de Estar");
    hallEntrada->direita = criarSala("Sala de Jantar");
    
    hallEntrada->esquerda->esquerda = criarSala("Biblioteca");
    hallEntrada->esquerda->direita = criarSala("Escritório");
    
    hallEntrada->direita->esquerda = criarSala("Cozinha");
    hallEntrada->direita->direita = criarSala("Jardim de Inverno");

    printf("=== Detective Quest - Exploração da Mansão ===\n");
    printf("Bem-vindo à mansão misteriosa!\n");
    printf("Você pode explorar as salas escolhendo entre as portas da esquerda (e) ou direita (d).\n");
    printf("Para sair da exploração, digite 's'.\n");

    explorarSalas(hallEntrada);

    liberarMansao(hallEntrada);
    
    return 0;
}