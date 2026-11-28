extern char D_00F60ED8[];
extern char D_0037C288[];

void ovl_netgui_a_func_0019CDB0(char *, char *);
void func_0015ABB8(char *, char *, char *);
s32 func_001A7FD8(char *, s32, char *, ...);
s32 func_0019EC78(const char *);
char *func_0015B3B0(char *key);

void func_0015B310(char *key, char *value)
{
    char keybuf[0x258];
    char valbuf[0x258];

    ovl_netgui_a_func_0019CDB0(keybuf, key);
    ovl_netgui_a_func_0019CDB0(valbuf, value);
    func_0015ABB8(D_00F60ED8, keybuf, valbuf);
}

void func_0015B368(char *key, s32 value)
{
    char buf[0x258];

    func_001A7FD8(buf, 0x258, D_0037C288, value);
    func_0015B310(key, buf);
}

s32 func_0015B408(char *key, s32 def)
{
    char *s = func_0015B3B0(key);

    if (s != NULL) {
        return func_0019EC78(s);
    }
    return def;
}
