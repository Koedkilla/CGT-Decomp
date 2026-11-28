/* Net GUI overlay (segment ovl_netgui_a): network tasks. EE-GCC 2.9-991111 cc1 -O2 -G0. */
typedef struct NetTask {
    char pad0[8];
    void (*unk8)(s32);
    char padC[0xC];
    s32 (*unk18)(struct NetTask *);
} NetTask;

extern s32 D_00F623F0;
extern s32 D_00F623F4;
extern s32 D_00F623F8;
extern s32 D_00F623FC;
extern s32 D_00F6240C;
extern char func_0032F178[];

void func_0015FA60(void);
void func_0015FA78(void);
s32 func_0015FA88(void);
void func_0015FDE8(void);
s32 func_0015FF00(void);
s32 func_0015FF20(void);
void func_00160438(s32);
s32 func_00160A30(char *, s32, s32, s32);
s32 func_0015CFA0(NetTask *);
s32 ovl_netgui_a_func_0015CF20(NetTask *arg0);

void func_0015CE70(void) {
    func_0015FA60();
    D_00F623FC = 3;
    D_00F6240C = 1;
}

s32 func_0015CEA8(NetTask *arg0) {
    if (func_0015FA88() != 0) {
        return 0;
    }
    if (func_0015FF00() != 0) {
        return 0;
    }
    if (D_00F623FC > 0) {
        D_00F623FC--;
        return 0;
    }
    func_0015FDE8();
    func_00160438(0x1320);
    arg0->unk18 = ovl_netgui_a_func_0015CF20;
    return 0;
}

s32 ovl_netgui_a_func_0015CF20(NetTask *arg0) {
    s32 ret;

    if (func_0015FF00() != 0) {
        return 0;
    }
    ret = func_0015FF20();
    D_00F623F0 = ret;
    if (ret < 0) {
        D_00F623F8 = ret;
        return 1;
    }
    D_00F623F4 = func_00160A30(func_0032F178 + 0x248, ret, 0x1320, 0);
    arg0->unk18 = func_0015CFA0;
    return 0;
}

void func_0015D150(NetTask *arg0) {
    func_0015FA78();
    if (arg0->unk8 != NULL) {
        arg0->unk8(D_00F623F8);
    }
}
