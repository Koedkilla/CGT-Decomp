typedef struct {
    s32 count;
    s32 max_count;
    s32 init_count;
    s32 wait_threads;
    u32 attr;
    u32 option;
} SemaParam;

typedef struct {
    s32 sema;
    void *recv;
    s32 recvSize;
    s32 val;
    u8 str[0x400];
} RpcBufC;

extern RpcBufC D_F81200;
extern s32 D_F81E40;
extern u8 D_F82900[];
extern s32 func_0033AFA8[];
extern u8 func_0037F2F0[];

void func_001AA108(s32);
void func_001AA230(void);
void ovl_netgui_a_func_001AA138(void);
s32 func_001A55E0(SemaParam *);
void func_001A55F0(s32);
void ovl_netgui_a_func_001A5620(s32);
s32 func_001A9B98(void *, s32, s32, void *, s32, void *, s32, void *, void *, s32);

s32 func_001AC318(const u8 *str, s32 val) {
    RpcBufC *buf = &D_F81200;
    SemaParam sp;
    s32 result;
    s32 sema;
    s32 i;
    s32 ok;

    func_001AA108(0xC);
    if (func_0033AFA8[0xB7] == 0) {
        func_001AA230();
    }
    for (i = 0; i < 0x400; i++) {
        if ((buf->str[i] = str[i]) == 0) {
            break;
        }
    }
    if (i == 0x400) {
        buf->str[0x3FF] = 0;
        i = 0x3FF;
    }
    buf->val = val;
    sp.max_count = 1;
    sp.init_count = 0;
    sp.option = (u32)&func_0037F2F0[0x28];
    sema = func_001A55E0(&sp);
    buf->sema = sema;
    buf->recv = &result;
    buf->recvSize = 4;
    if (func_001A9B98(D_F82900, 0xC, 0, &D_F81200, i + 0x11, &D_F81E40, 4, 0, 0, 0) < 0) {
        func_001A55F0(sema);
        ovl_netgui_a_func_001AA138();
        return -0xB;
    }
    ok = *(s32 *)((u32)&D_F81E40 | 0x20000000);
    ovl_netgui_a_func_001AA138();
    if (ok == 0) {
        func_001A55F0(sema);
        return -0xB;
    }
    ovl_netgui_a_func_001A5620(sema);
    func_001A55F0(sema);
    return result;
}
