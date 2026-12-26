#include "libcommon.h"
#include "flags.h"

char *acts[] = {"help", "get", "install", "remove", "fetch", "upgrade", "search", "config"};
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
        
    }else{
        return NULL;
    }
}

int flags_which(act){
    
}
