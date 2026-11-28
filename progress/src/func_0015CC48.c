/* identical to func_0015CB38 (matched), with its names changed by decompdecomp */
typedef struct NetTask {
    char pad0[8];
    void (*unk8)(s32);
    char padC[0xC];
    s32 (*unk18)(struct NetTask *);
} NetTask;

extern s32 D_00F60F80;
extern s32 D_00F60F84;
extern s32 D_00F60F88;
extern u8 D_00F60FC0[];

s32 func_0015FF00(void);
s32 func_0015FF20(void);
void func_0015FDE8(void);
void func_001603A0(s32);
s32 func_00160A80(s32);
s32 func_00160A30(void *, s32, s32, s32);
s32 func_0015CAD0(NetTask *arg0);
s32 func_0015CC48(NetTask *arg0);

s32 func_0015CA50(NetTask *arg0)
{
    s32 r;

    if (func_0015FF00() != 0) {
        return 0;
    }
    r = func_0015FF20();
    D_00F60F80 = r;
    if (r < 0) {
        D_00F60F88 = r;
        return 1;
    }
    D_00F60F84 = func_00160A30(D_00F60FC0, r, 0x1320, 0);
    arg0->unk18 = func_0015CAD0;
    return 0;
}

s32 func_0015CAD0(NetTask *arg0)
{
    if (func_0015FF00() != 0) {
        return 0;
    }
    if (func_00160A80(D_00F60F84) >= 0) {
        return 0;
    }
    func_0015FDE8();
    func_001603A0(D_00F60F80);
    arg0->unk18 = func_0015CC48;
    return 0;
}

s32 func_0015CC48(NetTask *arg0)
{
    if (func_0015FF00() != 0) {
        return 0;
    }
    D_00F60F88 = func_0015FF20();
    return 1;
}
