#include "libstr.h"
#include "libcommon.h"
#include <stdlib.h>
#include <string.h>

int strindex(char symb, char *str, int from){
    for(int i = from; i<strlen(str); i++){
        if(symb == str[i]){
            return i;
        }
    }
    return -1;
}

char* substr(char* str, int start, int end){
    end = min(strlen(str), end);
    int tlen = end-start+1;
    char *ret = malloc((tlen+1) * sizeof(char));
    ret[tlen] = '\0';
    if(start==end){return ret;}
    for(int i = 0; i<tlen; i++){
        ret[i] = str[start+i];
    }
    return ret;
}

char** split(char* text, char* splitter){
    int lens[2] = {strlen(text), strlen(splitter)};
    if(text == NULL || splitter == NULL || lens[1] == 0){
        return NULL;
    }

    int count = 0;
    char *ret[lens[0] + 1];
    int start = 0;
    for(int i = 0; i <= lens[0]; i++){
        bool match = (i < lens[0] && strncmp(text + i, splitter, lens[1]) == 0);
        if(match || i == lens[0]){
            int length = i - start;
            ret[count] = malloc((length + 1) * sizeof(char));
            memcpy(ret[count], text + start, length);
            ret[count][length] = '\0';
            count++;
            start = i + lens[1];
            i += lens[1] - 1;
        }
    }
    char **rets = malloc((count + 1) * sizeof(char *));
    if(rets == NULL){
        for(int i = 0; i < count; i++){
            free(ret[i]);
        }
        return NULL;
    }
    for(int i = 0; i < count; i++){
        rets[i] = ret[i];
    }
    rets[count] = NULL;
    return rets;
}

int strcount(char symb, char *str, int from){
    if(str==NULL){return 0;}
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
