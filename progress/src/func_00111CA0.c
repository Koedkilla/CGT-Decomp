void ovl_netgui_a_func_0011EF70(char **dst, s32 ch);

void func_00111CA0(s32 *src, char *dst) {
    char **pp = &dst;
    s32 i;

    for (i = 0; src[i] != 0; i++) {
        ovl_netgui_a_func_0011EF70(pp, src[i]);
    }
    **pp = 0;
}
