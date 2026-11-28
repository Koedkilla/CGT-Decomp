typedef struct {
    s32 unk0;
    s32 mode;   /* 0x04 */
    s32 layout; /* 0x08 */
    u8 pad[0x38 - 0xC];
} KbdEntry;

typedef struct {
    s32 count;            /* 0x00 */
    KbdEntry *entries;    /* 0x04 */
    u8 pad8[0x88];
    s32 state;            /* 0x90 */
    s32 unk94;
    s32 unk98;            /* 0x98 */
} KbdMgr;

extern KbdMgr D_00F45D00;
extern u8 D_00F45DA0[];
extern u8 func_00324EE0[];

#define KBD_SEMA (*(s32 *)(func_00324EE0 + 0x80))
#define KBD_HANDLERS ((s32 (**)(void))(func_00324EE0 + 0x68))

s32 ovl_netgui_a_func_001A5620(s32 sema);
s32 func_001A5600(s32 sema);
s32 ovl_netgui_a_func_001A94F0(void *p);
s32 func_00121210(void);

s32 func_001210C0(s32 idx, u32 mode)
{
    KbdMgr *m = &D_00F45D00;

    if (idx >= m->count) {
        return -11;
    }
    if (mode >= 2) {
        return -12;
    }
    m->entries[idx].mode = mode;
    return 0;
}

s32 func_00121110(s32 idx, u32 layout)
{
    KbdMgr *m = &D_00F45D00;

    if (idx >= m->count) {
        return -11;
    }
    if (layout >= 3) {
        return -12;
    }
    m->entries[idx].layout = layout;
    return 0;
}

s32 func_00121160(s32 cmd, s32 *out)
{
    if (KBD_SEMA == -1) {
        return -1;
    }
    switch (cmd) {
    case 0:
        ovl_netgui_a_func_001A5620(KBD_SEMA);
        *out = func_00121210();
        func_001A5600(KBD_SEMA);
        return 0;
    case 1:
        if (ovl_netgui_a_func_001A94F0(D_00F45DA0) != 0) {
            return 1;
        }
        *out = func_00121210();
        return 0;
    default:
        return -11;
    }
}

s32 func_00121210(void)
{
    KbdMgr *m = &D_00F45D00;
    s32 ret = 0;

    if (m->state >= 1 && m->state <= 5) {
        ret = KBD_HANDLERS[m->state]();
    }
    m->state = 0;
    m->unk98 = 0;
    return ret;
}
