#include <stdbool.h>

#ifndef CONFIG_GEN_H
#define CONFIG_GEN_H

static const unsigned char configtext[] = {
    #embed "../../share/upm.conf"
    ,'\0'
};
int genconfig(bool delcomments);

#endif
