#include <stdbool.h>

#ifndef WILDCARD_H
#define WILDCARD_H

bool wcard_check(char *wcard);
bool wcard_eq(char *normal, char *wcard);

#endif
