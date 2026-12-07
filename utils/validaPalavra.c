#include "validacoes.h"
#include <stdlib.h>
#include <stdbool.h>
#include "no.h"
#include <string.h>

bool validaPalavra(char palavra[],No *lista,int opcaoPrincipal){
    
    No *aux = lista;

    if (aux == NULL){
        return true;
    }

    if (opcaoPrincipal == 1){
        while (aux!=NULL){
            if (strcmp(aux->palavra.termoPortugues,palavra) == 0){
                return false;
            }

            aux = aux->proximo;
        }

        return true;
    }
    
    if (opcaoPrincipal == 2){
        while(aux!=NULL){
            if (strcmp(aux->palavra.termoIngles,palavra) == 0){
                return false;
            }

            aux = aux->proximo;
        }

        return true;
    }

    
}