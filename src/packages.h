#include <stdbool.h>
#ifndef PACKAGES_H
#define PACKAGES_H

typedef struct {
    char id[16];
    char *vers;
    char *author;
    char repo[16];
    char *licenses[];
} package;

#endif
