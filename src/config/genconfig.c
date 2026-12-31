#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "config.h"
#include "genconfig.h"
#include "libcommon.h"
#include "file/dir.h"

int genconfig(bool delcomments){
    mkdirp("etc/upm", 0755);
    FILE *f = fopen(configpath, "w");
    if(f == NULL){
        printf("Unexpected error, try with sudo!");
        return 2;
    }
    if(fprintf(f, "%s", configtext) < 0){
        fclose(f);
        return 2;
    }
    if(fclose(f) != 0){
        return 2;
    }
    return 0;
}
