#include "dicionario.h"
#include <stdio.h>
#include <string.h>
#include <ctype.h>

void buscarPalavra(No *lista, int opcaoPrincipal){
    
    char palavra[71];

    if (lista == NULL){
        printf("\n============================================\n");
        printf("             DICIONARIO VAZIO!\n");
        printf("============================================\n\n");
        return;
    }
    
    printf(" Informe a palavra que deseja encontrar: ");
    fgets(palavra,sizeof(palavra),stdin);

    palavra[strcspn(palavra,"\n")] = '\0';
    padronizarSintaxe(palavra);

    No *aux = lista;

    while(aux != NULL)
    {
        if (strcmp(lista->palavra.termoPortugues,palavra)== 0)
        {
            imprimirPalavraDetalhada(lista,opcaoPrincipal);
            break;
        }

        aux = aux->proximo;
    }

}