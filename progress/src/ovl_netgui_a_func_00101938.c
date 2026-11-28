typedef struct NetGuiState {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    u8 pad18[0x58];
    s32 unk70;
} NetGuiState;

#define NETGUI ((NetGuiState *)0x37FF10)

typedef struct NetCfg {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} NetCfg;

extern NetCfg D_00983140;
extern char func_00374C70[];

u8 D_0062391C;
s32 D_00623920;
s32 D_00623928;

s32 func_00120978(void *buf);
s32 func_00120EA0(s32 a, u8 b);
void func_001A8090(const char *fmt, ...);

s32 ovl_netgui_a_func_00101938(void) {
    s32 state = NETGUI->unk8;

    if (state == 0 || state == 4) {
        return 1;
    }
    return 0;
}

s32 func_001013F8(s32 a0, s32 a1, s32 a2, s32 a3) {
    u8 buf[16];
    s32 v;

    D_00983140.unk0 = a3;
    D_00983140.unk4 = a0;
    D_00983140.unkC = a2;
    D_00983140.unk8 = a1;
    NETGUI->unk10 = 1;
    NETGUI->unk4 = 0;
    NETGUI->unk8 = 0;
    NETGUI->unkC = 1;
    NETGUI->unk14 = 0;
    D_00623928 = 0;
    if (func_00120978(buf) != -1) {
        v = D_00623920;
    } else {
        func_001A8090(func_00374C70);
        v = NETGUI->unk10;
    }
    func_00120EA0(v, D_0062391C);
    return 0;
}
