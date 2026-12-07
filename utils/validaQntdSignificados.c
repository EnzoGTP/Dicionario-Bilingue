#include "validacoes.h"
#include <stdbool.h>

bool validaQntdSignificados(int qntd){
    if(qntd <= 0 || qntd > 5){
        return false;
    }
    return true;
}