#ifndef PALAVRA_H
#define PALAVRA_H

typedef struct{
    char termoPortugues[71];
    char termoIngles[71];
    char significado[5][71];
    int qntdSignificados; 
}Palavra;

void padronizarSintaxe(char palavra[]);

#endif