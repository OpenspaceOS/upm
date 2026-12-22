#include <stdbool.h>

#ifndef CONFIG_H
#define CONFIG_H

int config_gen(bool delcomments);
static const char configpath[] = "/etc/upm/config.conf";

#endif
