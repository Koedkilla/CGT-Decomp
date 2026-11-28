/* identical to func_00111D00 (matched), with its names changed by decompdecomp */
extern void (*D_00F967E8[])(s32, s32);

void ovl_netgui_a_func_0011EF70(char **dst, s32 ch);

void func_0019A608(s32 arg0, ...) {
}

void func_00111D48(s32 arg0) {
    if (D_00F967E8[0] != NULL) {
        D_00F967E8[0](7, arg0);
    }
}

void func_00111CA0(s32 *src, char *dst) {
    while (*src != 0) {
        ovl_netgui_a_func_0011EF70(&dst, *src);
        src++;
    }
    *dst = 0;
}

s32 func_00111D78(s32 arg0) {
    return (s32)(f32)arg0;
}
