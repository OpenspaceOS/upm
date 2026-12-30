#include "libcommon.h"
#include <string.h>
#include <stdlib.h>
#include <stdbool.h>
#include "flags.h"
#include "libcommon.h"

char *acts[] = {"help", "get", "install", "remove", "fetch", "upgrade", "querry", "config"};
char *flags_global[] = {"-help|h", "-version|v", "-force|F", "-confirm|Y", "-no-action|N", "-verbose|V", "-"};
char *flags_help[] = {"-less", "-cat", "-more", "-examples"};
char *flags_get[] = {"-install|i", "-mirror", "-d|d", "-du"};
char *flags_install[] = {"-sudo|S", "-fetch|f", "-reinstall|r", "-root", "-clear", "-cache"};
char *flags_remove[] = {"-autorm|A", "-deps|d", "-g"};
char *flags_fetch[] = {"-all", "-commit"};
char *flags_upgrade[] = {"-to-version", "-fetch|f", "-system", "-not-system"};
char *flags_querry[] = {"-action", "-cached", "-upgradable|u", "-all|a"};
char *flags_config[] = {"-edit", "-cat", "-gen-config"};
char *(*acts_flags[])[] = {&flags_help, &flags_get, &flags_install, &flags_remove, &flags_fetch, &flags_upgrade, &flags_querry, &flags_config};
