#include <stdio.h>
#include "config.h"
#include "genconfig.h"

int config_gen(bool delcomments){
    int code = genconfig(delcomments);
    if(code != 0){
        return code;
    }
    printf("Config generated at %s.\n", configpath);
    return 0;
}
