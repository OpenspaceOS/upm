#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "config.h"
#include "genconfig.h"

int genconfig(bool delcomments) {
    FILE *f = fopen(configpath, "w");
    if(f == NULL){
        printf("Unexpected error, try with sudo!");
        return 2;
    }
    fprintf(f, configtext);
    fclose(f);
    return 0;
}
