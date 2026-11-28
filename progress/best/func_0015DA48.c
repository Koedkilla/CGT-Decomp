/* Net GUI overlay (segment ovl_netgui_a): network tasks. EE-GCC 2.9-991111 cc1 -O2 -G0. */
typedef struct NetTask {
    char pad0[8];
    void (*unk8)(s32);
    char padC[0xC];
    s32 (*unk18)(struct NetTask *);
} NetTask;

extern s32 D_00F62518;
extern s32 D_00F6251C;
extern s32 D_00F62520;
extern s32 D_00F62524;
extern s32 D_00F62528;
extern s32 D_00F6252C;
extern s32 D_00F62530;
extern char D_00F62538[];

char *ovl_netgui_a_func_0019CDB0(char *, char *);
void func_0015FA60(void);
s32 func_0015FA88(void);
void func_0015FDE8(void);
s32 func_0015FF00(void);
void func_00160438(s32);
s32 func_0015DB68(NetTask *);

void func_0015DA48(void) {
    D_00F62518 = 0;
    D_00F6251C = 0;
    D_00F62520 = 0;
    D_00F62524 = 0;
    D_00F62528 = 0;
    D_00F6252C = -1;
    D_00F62530 = 0;
}

void func_0015DAA8(char *arg0) {
    ovl_netgui_a_func_0019CDB0(D_00F62538, arg0);
}

void func_0015DAB8(void) {
    func_0015FA60();
    D_00F62524 = 3;
    D_00F62530 = 1;
}

s32 ovl_netgui_a_func_0015DAF0(NetTask *arg0) {
    if (func_0015FA88() != 0) {
        return 0;
    }
    if (func_0015FF00() != 0) {
        return 0;
    }
    if (D_00F62524 > 0) {
        D_00F62524--;
        return 0;
    }
    func_0015FDE8();
    func_00160438(0x1320);
    arg0->unk18 = func_0015DB68;
    return 0;
}
