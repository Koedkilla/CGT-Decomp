extern char D_0037FD58[];
extern char D_0037FCF0[];

/* Placement shim only: pins this file's .rodata (the "" literal below) to 0x374C68, where
   the ROM keeps it; the ROM listing names it with the local label .L00374C68. */
const char D_00374C68[0] = {};

void *memset(void *, int, unsigned int) __attribute__((alias("func_0019C8DC")));
void func_0013CD68(s32 mode, const char *s);
void ovl_netgui_a_func_0011EF70(char **pp, s32 c); /* append c as UTF-8 at *pp */

void func_00101340(s32 *wstr) {
    char buf[0x400] = "";
    char *p;
    char **pp;
    char *dst;

    pp = &p;
    func_0013CD68(4, D_0037FD58);
    dst = buf;
    p = dst;
    while (*wstr != 0) {
        ovl_netgui_a_func_0011EF70(pp, *wstr);
        wstr++;
    }
    **pp = '\0';
    func_0013CD68(0, dst);
    func_0013CD68(4, D_0037FCF0);
}
