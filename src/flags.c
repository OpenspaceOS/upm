#include "flags.h"
#include "libs/libcommon.h"

char *acts[] = {"help", "install", "remove", "fetch", "upgrade", "search", "config"};
char *flags_global[] = {"-help|h", "-version|v", "-force|F", "-confirm|Y", "-no-action|n", "-verbose|V", "-"};
char *flags_help[] = {};
char *flags_install[] = {"-sudo|S", "-fetch|f", "-reinstall|r"};
char *flags_remove[] = {"-autoremove|A", "-depth|d", "-unused|u"};
char *flags_fetch[] = {"-custom"};
char *flags_upgrade[] = {"-version", "-optimise|o", "-not-all"};
char *flags_search[] = {"v", "-path", "-repo", "-action"};
char *flags_config[] = {"-path", "-nano", "-cat"};
char *(*acts_flags[])[] = {&flags_help, &flags_install, &flags_remove, &flags_fetch, &flags_upgrade, &flags_search, &flags_config};
