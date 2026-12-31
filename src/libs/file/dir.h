#include <sys/stat.h>

#ifndef FILE_DIR_H
#define FILE_DIR_H

int mkdirp(char* path, mode_t mode);
char* dirpath(char* filepath);

#endif
