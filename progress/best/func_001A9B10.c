s32 func_001A7EA4(char **pp, s32 *n, s32 c) {
    if (*n == 0) {
        return 1;
    }
    if (c < 0x100) {
        if (*n == 1) {
            c = 0;
        }
        *(*pp)++ = c;
        (*n)--;
        return 1;
    }
    **pp = 0;
    return 0;
}

typedef struct {
    s32 x0;
    s32 used;
    s32 x8;
    s32 xC;
} NetEntry;

extern NetEntry D_F82700[32];
extern s32 D_0033B290;

void func_001A9A20(void);
s32 ovl_netgui_a_func_001A5620(s32);
s32 func_001A5600(s32);

s32 func_001A9A90(void) {
    s32 count;
    NetEntry *p;

    count = 0;
    func_001A9A20();
    ovl_netgui_a_func_001A5620(D_0033B290);
    for (p = D_F82700; p < D_F82700 + 32; p++) {
        if (p->used != 0) {
            count++;
        }
    }
    func_001A5600(D_0033B290);
    return count;
}

NetEntry *func_001A9B10(void) {
    NetEntry *p;

    func_001A9A20();
    ovl_netgui_a_func_001A5620(D_0033B290);
    for (p = D_F82700; p < D_F82700 + 32; p++) {
        if (p->used == 0) {
            p->used = 0x10000000;
            func_001A5600(D_0033B290);
            return p;
        }
    }
    func_001A5600(D_0033B290);
    return NULL;
}

NetEntry *func_001A9C88(u32 idx) {
    NetEntry *p;

    func_001A9A20();
    ovl_netgui_a_func_001A5620(D_0033B290);
    if (idx >= 32) {
        func_001A5600(D_0033B290);
        return NULL;
    }
    p = &D_F82700[idx];
    func_001A5600(D_0033B290);
    return p;
}
