#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "flags.h"
#include "help.h"
#include "config/config.h"
#include "libcommon.h"

int main(int argc, char *argv[]){
    if(argc == 1){
        printf("No action!\nType \"upm help\" for subcommands list.\n");
        return 2;
    }
    char *act = argv[1];
    if(act[0] == '-'){
        if(in(act, (char *[]){"--help", "-h"})){
            printf("To open help, run \"upm help --less\"");
        }else if(in(act, (char *[]){"--version", "-v"})){
            printf("UPM - unified package manager\nVersion - 0.0.dev0");
        }else{
            printf("First argument should be action, not option!\n");
            return 2;
        }
    }
    char** flags = get_flags(argv, 0, argc);
    char** argvf = get_args(argv, 0, argc);
    int cs = strswitch(act, acts, 0);
    switch(cs){
        case 0:
            char *chap = "NULL";
            for(int i = 2; i < argc; i++){
                if(argv[i][0] != '-'){
                    chap = argv[i];
                    break;
                }
            }
            help_main(chap);
            break;
        case 1:
            int found = -1;
            break;
        case 7:
            int code = 0;
            if(in("--gen-config", flags)){
                code = config_gen(false);
            }
            return code;
        default:
            if(0<=cs && cs<charpplen(acts)){
                printf("Not programmed action!\n");
                return 2;
            }else{
                printf("Unknown action!\n");
                return 1;
            }
    }
    return 0;
}
