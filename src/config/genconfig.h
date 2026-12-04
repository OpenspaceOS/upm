#include <stdbool.h>

#ifndef genconfig_h
#define genconfig_h

static const unsigned char configtext[] = {
    #embed "../../share/config.conf"
    ,'\0'
};
int genconfig(bool delcomments);

#endif
