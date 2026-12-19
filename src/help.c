#include <stdio.h>
#include <string.h>
#include "libs/libcommon.h"
#include "help.h"

char *help_file_dir = "/usr/share/upm/doc/";
char *help_pages[] = {
    "global_options", "get_install", "remove", "fetch", "upgrade", "connect_repo", "querry", "config",
    NULL
};

void help_null(){
    printf(
"Usage:\n"
"upm <subcommand> [args] [options]\n"
"Subcommands:"
"\n- help - prints help about commands"
"\n- get - downloads package file, but not installing it"
"\n- install - installs a downloaded package"
"\n- remove - removes a installed package"
"\n- fetch - fetches remote repositories"
"\n- upgrade - upgrades system and installed packages"
"\n- config - helps to configure UPM"
"\n\nFor more help visit https://github.com/OpenspaceOS/upm/blob/stable/doc/DOCS.md\n"
    );
}

int help_main(char *chap){
    if(in(chap, help_pages)){
        char *file_path = strcat(help_file_dir, chap);
        run((char *[]){"less", file_path});
    }else if(strcmp(chap,"NULL")==0){
        help_null();
    }else{
        printf("Unknown paragraph!\n");
        return 1;
    }
    return 0;
}
