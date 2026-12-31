#include <stddef.h>
#include <stdbool.h>

#ifndef LIBCOMMON_H
#define LIBCOMMON_H

size_t charpplen(char **values);
int run(char *params[]);
int strswitch(char *value, char *cases[], int from);
bool in(char *value, char **list);
void sfex(int code);

#define max(a, b) ((a) > (b) ? (a) : (b))
#define min(a, b) ((a) < (b) ? (a) : (b))

#endif
