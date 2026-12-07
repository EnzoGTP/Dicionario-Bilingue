#include "palavra.h"
#include <stdio.h>
#include <ctype.h>

void padronizarSintaxe(char palavra[]){
    
    if (palavra[0]>='a' && palavra[0]<='z'){
        palavra[0] = toupper(palavra[0]);
    }

    for (int i=1; palavra[i]!='\0' ;++i){
        if (palavra[i]>='A' && palavra[i]<='Z'){
           palavra[i] = tolower(palavra[i]); 
        }
    }
}