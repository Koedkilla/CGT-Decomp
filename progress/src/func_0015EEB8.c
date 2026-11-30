typedef struct NetTask {
    char pad0[8];
    void (*unk8)(s32);
    char padC[0xC];
    s32 (*unk18)(struct NetTask *);
} NetTask;

extern s32 D_00F63B08[];
extern s32 D_00F63B0C[];
extern s32 D_00F63B10[];
extern void *D_003306E8[];
extern void *D_003306EC[];
extern void *D_003306F0[];
extern s32 D_003306F8[];

s32 func_0015FA88(void);
s32 func_0015FF00(void);
s32 func_0015FF20(void);
void func_0015FDE8(void);
void func_001600B8(s32, s32);
void func_0013C348(void *);
s32 func_0015EFE0(NetTask *arg0);
s32 func_0015F338(NetTask *arg0);

void func_0015EEB8(void)
{
    if (D_003306E8[0] != NULL) {
        func_0013C348(D_003306E8[0]);
        D_003306E8[0] = NULL;
    }
    if (D_003306EC[0] != NULL) {
        func_0013C348(D_003306EC[0]);
        D_003306EC[0] = NULL;
    }
    if (D_003306F0[0] != NULL) {
        func_0013C348(D_003306F0[0]);
        D_003306F0[0] = NULL;
    }
}

s32 func_0015EF60(NetTask *arg0)
{
    if (func_0015FA88() != 0) {
        return 0;
    }
    if (func_0015FF00() != 0) {
        return 0;
    }
    if (D_00F63B0C[0] > 0) {
        D_00F63B0C[0]--;
        return 0;
    }
    func_0015FDE8();
    func_001600B8(0, D_00F63B10[0]);
    arg0->unk18 = func_0015EFE0;
    return 0;
}

s32 func_0015F2C8(NetTask *arg0)
{
    s32 r;

    if (func_0015FF00() != 0) {
        return 0;
    }
    r = func_0015FF20();
    D_00F63B08[0] = r;
    if (r < 0) {
        func_0013C348(D_003306EC[0]);
        D_003306EC[0] = NULL;
        D_003306F8[0] = 0;
        return 1;
    }
    arg0->unk18 = func_0015F338;
    return 0;
}
