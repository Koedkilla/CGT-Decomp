/* Net GUI overlay (segment ovl_netgui_a): network tasks. EE-GCC 2.9-991111 cc1 -O2 -G0. */
typedef struct NetTask {
    char pad0[8];
    void (*unk8)(s32);
    char padC[0xC];
    s32 (*unk18)(struct NetTask *);
} NetTask;

extern s32 D_00F639C0;
extern s32 D_00F639C4;
extern s32 D_00F639C8;
extern s32 D_00F639CC;
extern s32 D_00F639D0;
extern s32 D_00F639D4;
extern s32 D_00F639D8;
extern s32 D_00F639DC;
extern char D_00F639E0[];

char *ovl_netgui_a_func_0019CDB0(char *, char *);
void func_0015FA60(void);
s32 func_0015FA88(void);
void func_0015FDE8(void);
s32 func_0015FF00(void);
void func_00160438(s32);
s32 func_0015E590(NetTask *);

void func_0015E458(void) {
    D_00F639C0 = 0;
    D_00F639C4 = 0;
    D_00F639C8 = 0;
    D_00F639CC = 0;
    D_00F639D0 = 0;
    D_00F639D4 = 0;
    D_00F639D8 = -1;
    D_00F639DC = 0;
}

void func_0015E4D0(char *arg0) {
    ovl_netgui_a_func_0019CDB0(D_00F639E0, arg0);
}

void func_0015E4E0(void) {
    func_0015FA60();
    D_00F639CC = 3;
    D_00F639DC = 1;
}

s32 func_0015E518(NetTask *arg0) {
    if (func_0015FA88() != 0) {
        return 0;
    }
    if (func_0015FF00() != 0) {
        return 0;
    }
    if (D_00F639CC > 0) {
        D_00F639CC--;
        return 0;
    }
    func_0015FDE8();
    func_00160438(0x1320);
    arg0->unk18 = func_0015E590;
    return 0;
}
