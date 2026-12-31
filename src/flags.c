#include "libcommon.h"
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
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
            case 0: return flags_help;
            case 1: return flags_get;
            case 2: return flags_install;
            case 3: return flags_remove;
            case 4: return flags_fetch;
            case 5: return flags_upgrade;
            case 6: return flags_querry;
            case 7: return flags_config;
            default: break;
        }
    }else{
        return NULL;
    }
}

char** get_flags(char** argv, int from, int to){
    if(
        charpplen(argv)-1<to || from>=to || argv==NULL
    ){return NULL;}
    int count = 0;
    int maxlen = 0;
    for(int i = from; i < to; i++){
        if(argv[i][0] == '-'){
            count++;
            maxlen = max(maxlen, strlen(argv[i]));
        }else if(strcmp(argv[i] , "--")==0){
            break;
        }
    }
    if(count > 0){
        char** ret = malloc((count + 1) * sizeof(char *));
        if(ret == NULL){
            return NULL;
        }
        int ii = 0;
        for(int i = from; i < to; i++){
            if(argv[i][0] == '-'){
                ret[ii] = argv[i];
                ii++;
            }else if(strcmp(argv[i] , "--")==0){
                break;
            }
        }
        ret[ii] = NULL;
        return ret;
    }
    return NULL;
}
char** get_args(char** argv, int from, int to){
    if(
        charpplen(argv)-1<to || from>=to || argv==NULL
    ){return NULL;}
    int count = 0;
    int maxlen = 0;
    bool all_now = false;
    for(int i = from; i < to; i++){
        if(argv[i][0] != '-' || all_now){
            count++;
            maxlen = max(maxlen, strlen(argv[i]));
        }else{
            if(strcmp(argv[i] , "--")==0){
                all_now = true;
            }
        }
    }
    if(count > 0){
        char** ret = malloc(sizeof(char)*(count)*(maxlen));
        int ii = 0;
        for(int i = from; i < to; i++){
            if(argv[i][0] != '-'){
                ret[ii] = argv[i];
                ii++;
            }
        }
        return ret;
    }
    return NULL;
}
