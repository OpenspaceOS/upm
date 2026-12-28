#include "libcommon.h"
#include "flags.h"

char *acts[] = {"help", "get", "install", "remove", "fetch", "upgrade", "querry", "config"};
char *flags_global[] = {"-help|h", "-version|v", "-force|F", "-confirm|Y", "-no-action|n", "-verbose|V", "-"};
char *flags_help[] = {};
char *flags_get[] = {};
char *flags_install[] = {"-sudo|S", "-fetch|f", "-reinstall|r"};
char *flags_remove[] = {"-autoremove|A", "-depth|d", "-unused|u"};
char *flags_fetch[] = {"-custom"};
char *flags_upgrade[] = {"-version", "-optimise|o", "-not-all"};
char *flags_querry[] = {"v", "-path", "-repo", "-action"};
char *flags_config[] = {"-path", "-nano", "-cat", "-gen-config|G"};
char *(*acts_flags[])[] = {&flags_help, &flags_get, &flags_install, &flags_remove, &flags_fetch, &flags_upgrade, &flags_querry, &flags_config};

char** flags_act(char *act){
    int ind = strswitch(act, acts, 0);
    if(ind!=-1){
        switch(ind){
            case 0:
                return flags_help;
            case 1:
                return flags_get;
            case 2:
                return flags_install;
            case 3:
                return flags_remove;
            case 4:
                return flags_fetch;
            case 5:
                return flags_upgrade;
            case 6:
                return flags_querry;
            case 7:
                return flags_config;
        }
    }else{
        return NULL;
    }
}
