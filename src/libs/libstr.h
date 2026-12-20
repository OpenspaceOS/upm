#ifndef LIBSTR_H
#define LIBSTR_H

int strindex(char symb, char *str, int from);
int strcount(char symb, char *str, int from);
int* strcountpos(char symb, char *str, int from);
char* substr(char* str, int start, int end);
char** split(char* text, char* splitter);
char** forline(char* text);

#endif
