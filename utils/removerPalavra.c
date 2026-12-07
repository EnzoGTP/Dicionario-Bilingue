#include "dicionario.h"
#include "palavra.h"
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

No *removerPalavra(No *lista, int opcaoPrincipal){

    char palavra[71];

    if (lista == NULL){
        printf("\n============================================\n");
        printf("             DICIONARIO VAZIO!\n");
        printf("============================================\n\n");
        return lista;
    }

    printf("\n");
    printf("============================================\n");
    printf("             REMOVER PALAVRA\n");
    printf("============================================\n");
    printf(" Palavra que deseja remover: ");

    fgets(palavra, sizeof(palavra), stdin);
    palavra[strcspn(palavra, "\n")] = '\0';

    padronizarSintaxe(palavra);

    No *aux = lista;
    No *anterior = NULL;
    bool palavraExiste = false;

    if (opcaoPrincipal == 1){

        while (aux != NULL && !palavraExiste){
            if (strcmp(aux->palavra.termoPortugues, palavra) == 0){
                palavraExiste = true;
            }else{
                anterior = aux;
                aux = aux->proximo;
            }
        }

        if (!palavraExiste){
            printf("\n--------------------------------------------\n");
            printf(" ERRO: Palavra nao encontrada!\n");
            printf("--------------------------------------------\n\n");
            return lista;
        }

        if (anterior == NULL){
            lista = aux->proximo;
        }else{
            anterior->proximo = aux->proximo;
        }
    }

    if (opcaoPrincipal == 2){

        while (aux != NULL && !palavraExiste){
            if (strcmp(aux->palavra.termoIngles, palavra) == 0){
                palavraExiste = true;
            }else{
                anterior = aux;
                aux = aux->proximo;
            }
        }

        if (!palavraExiste){
            printf("\n--------------------------------------------\n");
            printf(" ERRO: Palavra nao encontrada!\n");
            printf("--------------------------------------------\n\n");
            return lista;
        }

        if (anterior == NULL){
            lista = aux->proximo;
        }else{
            anterior->proximo = aux->proximo;
        }
    }

    printf("\n");
    printf("============================================\n");
    printf("          PALAVRA REMOVIDA COM SUCESSO\n");
    printf("============================================\n");
    printf(" Palavra: %s\n", palavra);
    printf("--------------------------------------------\n\n");

    free(aux);

    return lista;
}