static const unsigned char configtext[] = {
    #embed "../share/config.conf"
    ,'\0'
};
int genconfig(bool delcomments);
