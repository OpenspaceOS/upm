#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <errno.h>
#include "libstr.h"

int mkdirp(char* path, mode_t mode){
    if(path == NULL || strcmp(path,"")==0 || path[0] == '\0'){
        errno = EINVAL;
        return -1;
    }
    if(path[0] == '/'){
        mkdir("/", 0700);
    }
    int times = strcount('/', path, 0);
    int *poss = strcountpos('/', path, 0);
    uint code = 0;
    for(int i = ( path[0]=='/' ? 1 : 0 ); i<times; i++){
        char *iter = substr(path, 0, poss[i]);
        code = mkdir(iter, mode);
        if(code != 0){
            switch(errno){
                case EEXIST:
                    break;
                case ENOENT:
                    if(i==0){
                        code = mkdir(".", mode);
                        if(code != 0){
                            free(iter);
                            return code;
                        }
                    }
                    break;
                default:
                    free(iter);
                    return code;
            }
        }
        free(iter);
    }
    free(poss);
    if(mkdir(path,mode) != 0 && errno != EEXIST){
        return -1;
    }
    return 0;
}

char* dirpath(char* filepath){
    int i = strlen(filepath)-1;
    while(filepath[i] != '/' && i > 0){
        i--;
    }
    if(i <= 0){
        return NULL;
    }
    return substr(filepath, 0, i+1);
}
