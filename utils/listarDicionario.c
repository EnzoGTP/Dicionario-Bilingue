#include <stdio.h>
#include "dicionario.h"
#include <stdbool.h>
#include <string.h>
#include <ctype.h>

void listarDicionario(No *lista, int opcaoPrincipal){

    char letra;

    if (lista == NULL){
        printf("\n============================================\n");
        printf("             DICIONARIO VAZIO!\n");
        printf("============================================\n\n");
        return;
    }


    printf("\n");
    printf("============================================\n");
    printf("             LISTAR DICIONARIO\n");
    printf("============================================\n");
    printf(" Informe a letra inicial: ");

    scanf(" %c", &letra);
    getchar();

    letra = tolower(letra);

    No *aux = lista;
    bool palavraEncontrada = false;

    printf("\n");
    printf("============================================\n");
    printf("       PALAVRAS INICIADAS POR '%c'\n", letra);
    printf("============================================\n");

    while (aux != NULL){

        if (opcaoPrincipal == 1){

            if (tolower(aux->palavra.termoPortugues[0]) == letra){

                printf("\n Portugues: %s", aux->palavra.termoPortugues);
                printf("\n Ingles:    %s\n", aux->palavra.termoIngles);

                palavraEncontrada = true;
            }
        }

        if (opcaoPrincipal == 2){

            if (tolower(aux->palavra.termoIngles[0]) == letra){

                printf("\n Ingles:    %s", aux->palavra.termoIngles);
                printf("\n Portugues: %s\n", aux->palavra.termoPortugues);

                palavraEncontrada = true;
            }
        }

        aux = aux->proximo;
    }

    if (!palavraEncontrada){
        printf("\n Nenhuma palavra encontrada com essa inicial.\n");
    }

    printf("\n============================================\n\n");
}