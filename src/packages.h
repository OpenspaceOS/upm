#include <stdbool.h>
#ifndef PACKAGES_H
#define PACKAGES_H

typedef struct {
    char name[16];
    char repo[16];
    char path[256];
    char hash[65];
} package;

#endif
