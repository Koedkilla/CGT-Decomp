/* identical to func_0015C9D8 (matched), with its names changed by decompdecomp */
typedef struct NetTask {
    char pad0[0x18];
    s32 (*unk18)(struct NetTask *);
} NetTask;

typedef struct {
    char pad0[8];
    void (*unk8)(s32);
} NetCb;

extern s32 D_00F60F50;
extern s32 D_00F60F80;
extern s32 D_00F60F84;
extern s32 D_00F60F88;
extern s32 D_00F60F8C;
extern s32 D_00F60FC0[4];

void func_0015D450(s32 *);
void func_0015D530(s32 *, s32);
s32 func_0015FA88(void);
s32 func_0015FF00(void);
void func_0015FDE8(void);
void func_001603F0(void);
s32 func_0015CC48(NetTask *);

s32 func_0015C938(NetCb *arg0) {
    if (arg0->unk8 != NULL) {
        arg0->unk8(D_00F60F50);
    }
    return 1;
}

void func_0015C970(void) {
    D_00F60F80 = 0;
    D_00F60F84 = 0;
    D_00F60F88 = 0;
    D_00F60F8C = 0;
    func_0015D450(D_00F60FC0);
}

void func_0015C9A0(s32 arg0) {
    func_0015D530(D_00F60FC0, arg0);
}

s32 func_0015CBD0(NetTask *arg0) {
    if (func_0015FA88() != 0) {
        return 0;
    }
    if (func_0015FF00() != 0) {
        return 0;
    }
    if (D_00F60F8C > 0) {
        D_00F60F8C--;
        return 0;
    }
    func_0015FDE8();
    func_001603F0();
    arg0->unk18 = func_0015CC48;
    return 0;
}
