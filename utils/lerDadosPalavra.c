#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "dicionario.h"
#include "no.h"
#include "validacoes.h"

No *lerDadosPalavra(No *lista, int opcaoPrincipal){

    printf("\n");
    printf("============================================\n");
    printf("          ADICIONAR NOVA PALAVRA\n");
    printf("============================================\n");

    No *nova_palavra = malloc(sizeof(No));

    if (nova_palavra == NULL){
        printf(" Erro de alocação!\n");
        return lista;
    }

    nova_palavra->proximo = NULL;

    if(opcaoPrincipal == 1)
    {
        getchar();

        printf("\n--- Dados da palavra ---\n");
        bool palavraValida = false;
        do{

         printf("\n Informe o termo em português: ");
         fgets(nova_palavra->palavra.termoPortugues,71,stdin);
         nova_palavra->palavra.termoPortugues[strcspn(nova_palavra->palavra.termoPortugues, "\n")] = '\0';
         
         palavraValida = validaPalavra(nova_palavra->palavra.termoPortugues,lista,opcaoPrincipal);

            if (!palavraValida){
             printf(" [!] Esta palavra já foi cadastrada nesse dicionário!\n");           
            }

        }while(!palavraValida);

        printf(" Informe a tradução em inglês: ");
        fgets(nova_palavra->palavra.termoIngles, 71, stdin);

        nova_palavra->palavra.termoIngles[strcspn(nova_palavra->palavra.termoIngles, "\n")] = '\0';

        padronizarSintaxe(nova_palavra->palavra.termoPortugues);
        padronizarSintaxe(nova_palavra->palavra.termoIngles);

        int qntd;

        printf("\n--- Significados ---\n");
        bool qntdValida = false;
        
        do{
            printf(" Informe a quantidade de significados (1 a 5): ");
            scanf("%d",&qntd);

            printf("\n");

            getchar();

            qntdValida = validaQntdSignificados(qntd);

            if(!qntdValida){
                printf(" [!] Quantidade inválida!\n");
                printf("     Informe um valor entre 1 e 5.\n\n");
            }

        }while(!qntdValida);

        nova_palavra->palavra.qntdSignificados = qntd;

        if(qntd == 1){
            printf(" Informe o significado: ");
        }
            
        for(int i = 0; i < qntd; ++i){

            if (qntd>1){
                printf(" Informe o %dº significado: ",i+1);
            }
        
         fgets(nova_palavra->palavra.significado[i],71,stdin);
         nova_palavra->palavra.significado[i][strcspn(nova_palavra->palavra.significado[i], "\n")] = '\0';

         padronizarSintaxe(nova_palavra->palavra.significado[i]);
        }
        
        printf("\n============================================\n");
        printf("       PALAVRA ADICIONADA COM SUCESSO!\n");
        printf("============================================\n");

        printf("\n Palavra em português : %s\n",nova_palavra->palavra.termoPortugues);

        printf(" Tradução em inglês   : %s\n",nova_palavra->palavra.termoIngles);

        printf(" Quantidade de significados: %d\n",nova_palavra->palavra.qntdSignificados);

        printf("\n============================================\n\n");

    }

    lista = cadastrarPalavra(lista,nova_palavra);
       
    return lista;
}
