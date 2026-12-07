#include <stdio.h>
#include "menu.h"

void menuPtIng(int opcaoPrincipal){

    if (opcaoPrincipal == 1){
     printf("\n");
     printf("============================================\n");
     printf("              DICIONÁRIO PT-ING\n");
     printf("============================================\n");
    }

    if (opcaoPrincipal == 2){
     printf("\n");
     printf("============================================\n");
     printf("              DICIONÁRIO ING-PT\n");
     printf("============================================\n");
    }

    printf("\n");
    printf("  [1] Adicionar palavra\n");
    printf("  [2] Buscar palavra\n");
    printf("  [3] Remover palavra\n");
    printf("  [4] Atualizar palavra\n");
    printf("  [5] Listar dicionário\n");
    printf("  [6] Sair\n");

    printf("\n--------------------------------------------\n");
    printf(" Escolha uma das opções acima: ");

}
