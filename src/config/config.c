#include <stdio.h>
#include "config.h"
#include "genconfig.h"

int config_gen(bool delcomments){
    genconfig(delcomments);
    printf("Config generated at ");
    printf(configpath);
    printf(".\n");
}
