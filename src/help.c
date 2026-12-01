#include <stdio.h>
#include <string.h>
#include "libcommon.h"
#include "help.h"

char *help_file_dir = "/usr/share/upm/doc/";
char *help_pages[] = {"doc", "global_options", "get_install", "remove", "fetch", "upgrade", "connect_repo", "querry", "config"};

int help_main(char *chap){
    if(in(chap, help_pages)){
        char *file_path = strcat(help_file_dir, chap);
        run((char *[]){"less", file_path});
    }else{
        printf("Unknown paragraph!\n");
        return 1;
    }
    return 0;
}
