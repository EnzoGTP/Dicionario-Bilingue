#ifndef SISTEMA_H
#define SISTEMA_H
#include "dicionario.h"

typedef struct{
    Dicionario pt_ing;
    Dicionario ing_pt;
}Sistema;

void orquestrador(Dicionario pt_ing,Dicionario ing_pt);

#endif