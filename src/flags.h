#ifndef FLAGS_H
#define FLAGS_H

extern char *acts[];

extern char *flags_global[];
extern char *flags_help[];
extern char *flags_get[];
extern char *flags_install[];
extern char *flags_remove[];
extern char *flags_fetch[];
extern char *flags_upgrade[];
extern char *flags_querry[];
extern char *flags_config[];

extern char** flags_act(char* act);
char** get_flags(char** argv, int from, int to);
char** get_args(char** argv, int from, int to);

#endif
