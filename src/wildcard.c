#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include "wildcard.h"
#include "libcommon.h"
#include "libstr.h"

bool wcard_check(char *wcard){
    for(int i = 0; i < strlen(wcard); i++){
        char c = wcard[i];
        if(c=='?' || c=='[' || c==']' || c=='{' || c=='}' || c=='*' || c=='/'){
            return true;
            break;
        }
    }
    return false;
}

bool wcard_eq(char *normal, char *wcard){
    if(wcard_check(wcard)){
        if(strcmp(wcard, "*")==0 && strlen(normal) > 0){return true;}
        if(strlen(normal) == strlen(wcard)){
            for(int i = 0; i<strlen(wcard); i++){
                if(wcard[i] != '?'){break;}
            }
        }
        int ai = 0, bi = 0;
        int al = strlen(normal), bl = strlen(wcard);
        while(ai != al || bi != bl){
            if(wcard[bi] == '?'){
                ai++;bi++;
            }else if(wcard[bi] == '['){
                int brkcls = strindex(']', wcard, 0);
                if(brkcls == -1){
                    printf("The square brakets [] were not closed\n");exit(1);
                }
                char *letts = substr(wcard, bi+1, brkcls);
                ai++;
                if(strindex(normal[ai], letts, 0)){
                    return false;
                }
                free(letts);
                ai++;bi++;
            }else if(wcard[bi] == '{'){
                int brkcls = strindex('}', wcard, 0);
                if(brkcls == -1){
                    printf("The curly brakets {} were not closed\n");exit(1);
                }
                char *opts = substr(wcard, bi+1, brkcls);
                int brklen = 0;
                for(int i = 0; i<strlen(opts); i++){
                    if(opts[i] == ','){brklen++;}
                }
                char brkopt[brklen][strlen(opts)-brklen+1] = {};
                for(int i = 0; i<brklen; i++){
                    
                }
                free(opts);
            }
        }
    }else{
        return strcmp(normal, wcard) == 0;
    }
}
