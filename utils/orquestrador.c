#include "sistema.h"
#include <stdio.h>
#include "menu.h"
#include <stdbool.h>

void orquestrador(Dicionario pt_ing,Dicionario ing_pt){
    bool executa = true;
    
    do{
        escolherModo();
        int opcaoPrincipal = 0;
        scanf("%d",&opcaoPrincipal);

        switch(opcaoPrincipal){
            case 1:
             break;
            case 2:
             break;
            case 3:
             executa = false;
             break;
            default:
             printf("\n Opção inválida!\n\n");
             break;
        }


        if(opcaoPrincipal==1)
        {
            bool sair = false;

            do{
                int opcao1 = 0;
                menuPtIng(opcaoPrincipal);
                scanf("%d",&opcao1);

                switch(opcao1){
                    case 1:
                     pt_ing.palavras = lerDadosPalavra(pt_ing.palavras,opcaoPrincipal);
                     break;
                    case 2:
                     getchar();
                     buscarPalavra(pt_ing.palavras,opcaoPrincipal);
                     break;
                    case 3:
                     getchar();
                     pt_ing.palavras = removerPalavra(pt_ing.palavras,opcaoPrincipal);
                     break;
                    case 4:
                     printf(" Em desenvolvimento...\n\n");
                     break;
                    case 5:
                     listarDicionario(pt_ing.palavras,opcaoPrincipal);
                     break;
                    case 6:
                     sair = true;
                     break;
                    default:
                     printf(" Opção inválida!\n\n");
                     break;                    
                }
            }while(!sair);
        }


        if(opcaoPrincipal == 2)
        {
            bool sair = false;

            do{
                int opcao2 = 0;
                menuPtIng(opcaoPrincipal);
                scanf("%d",&opcao2);
                switch(opcao2){
                    case 1:
                     ing_pt.palavras = lerDadosPalavra(ing_pt.palavras,opcaoPrincipal);
                     break;
                    case 2:
                     getchar();
                     buscarPalavra(pt_ing.palavras,opcaoPrincipal);
                     break;
                    case 3:
                     ing_pt.palavras = removerPalavra(ing_pt.palavras,opcaoPrincipal);
                     break;
                    case 4:
                     getchar();
                     printf(" Em desenvolvimento...\n\n");
                     break;
                    case 5:
                     listarDicionario(pt_ing.palavras,opcaoPrincipal);
                     break;
                    case 6:
                     sair = true;
                     break;
                    default:
                     printf(" Opção inválida!\n\n");
                     break;                    
                }
            }while(!sair);
        }

    }while(executa);

    printf("\n Fim do programa!\n\n");

}