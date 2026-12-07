#ifndef NO_H
#define NO_H
#include "palavra.h"

typedef struct No { 
  Palavra palavra;
  struct No *proximo;
}No;

#endif