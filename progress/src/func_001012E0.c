typedef struct NetObj {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} NetObj;

extern NetObj D_00F86718;
extern char D_00374C68[];   /* "" */
extern char D_0037FD58[];
extern char D_0037FCF0[];

s32 D_006236D4;

void *func_0019C8DC(void *dst, s32 c, u32 n);   /* memset */
void func_0013CD68(s32 mode, const char *s);
void ovl_netgui_a_func_0011EF70(char **pp, s32 c); /* append c as UTF-8 at *pp */
s32 func_001014A8(NetObj *obj);
void func_001011C8(void);

void func_001012E0(void) {
    s32 r = -1;

    if (D_006236D4 != 0) {
        r = func_001014A8(&D_00F86718);
    }
    if (D_00F86718.unk8 != 0 && r == 1) {
        func_001011C8();
    }
}

static inline char *WideToUtf8(char *dst, const s32 *src) {
    char *p = dst;

    while (*src != 0) {
        ovl_netgui_a_func_0011EF70(&p, *src);
        src++;
    }
    *p = '\0';
    return dst;
}

void func_00101340(const s32 *wstr) {
    char buf[0x400];

    buf[0] = D_00374C68[0];
    func_0019C8DC(buf + 1, 0, sizeof(buf) - 1);
    func_0013CD68(4, D_0037FD58);
    func_0013CD68(0, WideToUtf8(buf, wstr));
    func_0013CD68(4, D_0037FCF0);
}
