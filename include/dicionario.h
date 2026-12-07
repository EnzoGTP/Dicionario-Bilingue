#ifndef DICIONARIO_H
#define DICIONARIO_H
#include "palavra.h"
#include "no.h"

typedef struct{
  No *palavras;
}Dicionario;

No *lerDadosPalavra(No *lista,int opcaoPrincipal);
No *adicionarPalavra(No *lista);
No *cadastrarPalavra(No *lista,No *nova_palavra);
No *removerPalavra(No *lista,int opcaoPrincipal);
No *atualizarPalavra(No *lista,int opcaoPrincipal);
void listarDicionario(No *lista,int opcaoPrincipal);
void buscarPalavra(No *lista,int opcaoPrincipal);
void imprimirPalavraDetalhada(No *lista,int opcaoPrincipal);

#endif
