typedef struct NetTask {
    char pad0[8];
    void (*unk8)(s32);
    char padC[0xC];
    s32 (*unk18)(struct NetTask *);
} NetTask;

extern s32 D_00F63B08[];
extern s32 D_00F63B10[];
extern void *D_003306E8[];
extern void *D_003306F0[];
extern s32 D_003306F4[];
extern s32 D_003306FC[];

s32 func_0015FF00(void);
s32 func_0015FF20(void);
void func_0015FDE8(void);
void func_001600B8(s32, s32);
void func_0013C348(void *);
s32 func_0015F160(NetTask *arg0);
s32 func_0015F1B8(NetTask *arg0);
s32 func_0015F390(NetTask *arg0);

s32 func_0015F0F0(NetTask *arg0)
{
    s32 r;

    if (func_0015FF00() != 0) {
        return 0;
    }
    r = func_0015FF20();
    D_00F63B08[0] = r;
    if (r < 0) {
        func_0013C348(D_003306E8[0]);
        D_003306E8[0] = NULL;
        D_003306F4[0] = 0;
        return 1;
    }
    arg0->unk18 = func_0015F160;
    return 0;
}

s32 func_0015F160(NetTask *arg0)
{
    if (func_0015FF00() != 0) {
        return 0;
    }
    func_0015FDE8();
    func_001600B8(1, D_00F63B10[0]);
    arg0->unk18 = func_0015F1B8;
    return 0;
}

s32 func_0015F338(NetTask *arg0)
{
    if (func_0015FF00() != 0) {
        return 0;
    }
    func_0015FDE8();
    func_001600B8(2, D_00F63B10[0]);
    arg0->unk18 = func_0015F390;
    return 0;
}

s32 func_0015F488(void)
{
    s32 r;

    if (func_0015FF00() != 0) {
        return 0;
    }
    r = func_0015FF20();
    D_00F63B08[0] = r;
    if (r < 0) {
        func_0013C348(D_003306F0[0]);
        D_003306F0[0] = NULL;
        D_003306FC[0] = 0;
    }
    return 1;
}
