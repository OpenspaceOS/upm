#include "libcommon.h"
#include <string.h>
#include <stdbool.h>
#include <stdlib.h>

size_t charpplen(char **values){
    if(values == NULL){
        return 0;
    }

    size_t len = 0;
    while(values[len] != NULL){
        len++;
    }
    return len;
}

int run(char *args[]){
    return 0;
}

int strswitch(char *value, char *cases[], int from){
    for(int i = from; i<charpplen(cases); i++){
        if(strcmp(cases[i], value)==0){
            return i;
        }
    }
    return -1;
}

bool in(char *value, char **list){
    return strswitch(value, list, 0)!=-1;
}

void sfex(int code){
    if(code != 0){
        exit(code);
    }
}
