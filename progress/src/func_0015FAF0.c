typedef struct NetTask {
    char pad0[0x18];
    s32 (*unk18)(struct NetTask *);
} NetTask;

typedef struct {
    s32 unk0;
    s32 unk4;
    void (*unk8)(s32);
} NetCb;

extern s32 D_00F63B38;
extern s32 D_00F63B3C;
extern s32 D_00F63B40;
extern s32 D_00F63B44;
extern s32 D_00F63B48;

s32 ovl_netgui_a_func_0019B8A8(s32, s32 *, s32 *);
s32 func_0015FA88(void);
void func_0015FA78(void);
void func_0019BED8(s32, s32);

s32 func_0015FAF0(NetTask *arg0) {
    if (ovl_netgui_a_func_0019B8A8(1, &D_00F63B38, &D_00F63B3C) != 0) {
        if (D_00F63B3C == 0) {
            D_00F63B44 = 0;
            return 1;
        }
        D_00F63B44 = 1;
        return 1;
    }
    return 0;
}

s32 func_0015FB50(NetTask *arg0) {
    if (func_0015FA88() != 0) {
        return 0;
    }
    if (D_00F63B40 > 0) {
        D_00F63B40--;
        return 0;
    }
    func_0019BED8(D_00F63B48, 0);
    arg0->unk18 = func_0015FAF0;
    return 0;
}

void func_0015FBB8(NetCb *arg0) {
    func_0015FA78();
    if (arg0->unk8 != NULL) {
        arg0->unk8(D_00F63B44);
    }
}
