#include "libcommon.h"
#include <string.h>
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

int strindex(char symb, char *str, int from){
    for(int i = from; i<strlen(str); i++){
        if(symb == str[i]){
            return i;
        }
    }
    return -1;
}

int strswitch(char *value, char *cases[], int from){
    for(int i = from; i<charpplen(cases); i++){
        if(strcmp(cases[i], value)==0){
            return i;
        }
    }
    return -1;
}

int strcount(char symb, char *str, int from){
    if(str==NULL){return NULL;}
    if(strlen(str)==0){return 0;}
    if(strlen(str)==from-1){return 0;}

    int c = 0;
    for(int i = from; i<strlen(str); i++){
        if(str[i] == symb){
            c++;
        }
    }
    return c;
}

char* substr(char* str, int start, int end){
    end = min(strlen(str),end);
    int tlen = end-start+1;
    char *ret = malloc(tlen * sizeof(char));
    ret[tlen] = '\0';
    if(start==end){return ret;}
    for(int i = 0; i<tlen; i++){
        ret[i] = str[start+i];
    }
    return ret;
}

char** split(char* text, char* splitter){
    int lens[2] = {strlen(text), strlen(splitter)};
    int count = 0;
    int poss[lens[0]/lens[1]+1] = {};
    for(int i = 0; i<lens[0]; i++){
        for(int j = 0; j<lens[1]; i++){
            if(text[i+j]!=splitter[j]){
                break;
            }
        }
        count++;
        poss[count] = i+lens[0];
    }
    poss[count+1] = lens[0];
    char *ret[count] = {};
    for(int i = 0; i<count; i++){
        ret[i] = substr(text, poss[i], poss[i+1]-lens[1]);
    }
    return ret;
}

bool in(char *value, char **list){
    for(int i = 0; i<charpplen(list); i++){
        if(strcmp(value, list[i])==0){
            return true;
        }
    }
    return false;
}
