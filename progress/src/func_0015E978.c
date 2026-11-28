typedef struct NetTask {
    char pad0[0x18];
    s32 (*unk18)(struct NetTask *);
} NetTask;

extern s32 D_00F63AE0[];
extern s32 D_00F63AE4[];
extern s32 D_00F63AE8[];
extern s32 D_00F63AEC[];
extern s32 D_003306E4[];
extern s32 D_003306E0[];
extern s32 D_00F639C8[];

s32 func_0015FF00(void);
s32 func_0015FF20(void);
s32 func_0015FA88(void);
void func_0015FDE8(void);
void func_001604C8(s32);
void func_0013C348(s32);
s32 func_0015EAA0(NetTask *);

s32 func_0015E908(void)
{
    if (func_0015FF00() != 0) {
        return 0;
    }
    D_00F639C8[0] = func_0015FF20();
    return 1;
}

void func_0015E978(void)
{
    D_00F63AE0[0] = 0;
    D_00F63AE4[0] = 0;
    D_00F63AE8[0] = 0;
    D_00F63AEC[0] = 0;
    D_003306E4[0] = 0;
    D_003306E0[0] = 0;
}

void func_0015E9B0(void)
{
    if (D_003306E0[0] != 0) {
        func_0013C348(D_003306E0[0]);
        D_003306E0[0] = 0;
    }
}

s32 func_0015EA20(NetTask *arg0)
{
    if (func_0015FA88() != 0) {
        return 0;
    }
    if (func_0015FF00() != 0) {
        return 0;
    }
    if (D_00F63AE8[0] > 0) {
        D_00F63AE8[0]--;
        return 0;
    }
    func_0015FDE8();
    func_001604C8(D_00F63AEC[0]);
    arg0->unk18 = func_0015EAA0;
    return 0;
}
