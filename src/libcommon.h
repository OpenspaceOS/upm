#include <stddef.h>
#include <stdbool.h>

#ifndef libcommon
#define libcommon

size_t charpplen(char **values);
int run(char *params[]);
int strswitch(char *value, char *cases[], int from);
int strindex(char symb, char *str, int from);
int strcount(char symb, char *str, int from);
char* substr(char* str, int start, int end);
bool in(char *value, char **list);
char** split(char* text, char* splitter);
char** forline(char* text);

#define max(a, b) ((a) > (b) ? (a) : (b))
#define min(a, b) ((a) < (b) ? (a) : (b))

#endif
