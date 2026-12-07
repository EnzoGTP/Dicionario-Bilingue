#include "dicionario.h"
#include <stdio.h>

void imprimirPalavraDetalhada(No *lista, int opcaoPrincipal){

    printf("\n");
    printf("============================================\n");
    printf("              DETALHES DA PALAVRA           \n");
    printf("============================================\n");

    if (opcaoPrincipal == 1){
        printf(" Palavra      : %s\n", lista->palavra.termoPortugues);
        printf(" Tradução     : %s\n", lista->palavra.termoIngles);
    }

    if (opcaoPrincipal == 2){
        printf(" Palavra      : %s\n", lista->palavra.termoIngles);
        printf(" Tradução     : %s\n", lista->palavra.termoPortugues);
    }

    printf("--------------------------------------------\n");
    printf(" Significado(s): %d\n", lista->palavra.qntdSignificados);
    printf("--------------------------------------------\n\n");

    for (int i = 0; i < lista->palavra.qntdSignificados; ++i){
        printf("  %d. %s\n", i + 1, lista->palavra.significado[i]);
    }

    printf("\n============================================\n\n");

}