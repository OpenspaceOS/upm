#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <errno.h>
#include "libstr.h"

int mkdirp(char *path, mode_t mode){
    if(path == NULL || strcmp(path,"")==0 || path[0] == '\0'){
        errno = EINVAL;
        return -1;
    }
    if(path[0] == '/'){
        mkdir("/", 0700);
    }
    int times = strcount('/', path, 0);
    int *poss = strcountpos('/', path, 0);
    for(int i = ( path[0]=='/' ? 1 : 0 ); i<times; i++){
        char *iter = substr(path, 0, poss[i]);
        if(mkdir(iter, mode) != 0){
            switch(errno){
                case EEXIST:
                    break;
                case ENOENT:
                    if(i==0){
                        if(mkdir(".", mode) != 0){
                            free(iter);
                            return -1;
                        }
                    }
                    break;
                default:
                    free(iter);
                    return -1;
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
