#include "flags.h"
#include "libcommon.h"

char *acts[] = {"help", "get", "install", "remove", "fetch", "upgrade", "querry", "config"};
char *flags_global[] = {"-help|h", "-version|v", "-force|F", "-yes|Y", "-no-action|n", "-verbose|V", "-"};
char *flags_help[] = {"-less", "-cat", "-man", "-examples", "-more"};
char *flags_get[] = {"-install|i", "-fetch|f", "-mirror", "-repo"};
char *flags_install[] = {"-sudo|S", "-fetch|f", "-reinstall|R", "-clear|C"};
char *flags_remove[] = {"-autoremove|A", "-depends|d", "-clear|C"};
char *flags_fetch[] = {"-all|A"};
char *flags_upgrade[] = {"-sys-vers", "-not-system", "-fetch|f"};
char *flags_querry[] = {"-repo", "-action", "o", "-all|A", "-upgrade|u", "-cache", "i", "I"};
char *flags_config[] = {"-path", "-nano", "-cat", "-no-comments"};
char *(*acts_flags[])[] = {&flags_help, &flags_get, &flags_install, &flags_remove, &flags_fetch, &flags_upgrade, &flags_querry, &flags_config};
