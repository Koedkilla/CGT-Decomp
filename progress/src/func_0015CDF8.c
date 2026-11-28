typedef struct NetTask {
    char pad0[8];
    void (*unk8)(s32);
    char padC[0xC];
    s32 (*unk18)(struct NetTask *);
} NetTask;

extern s32 D_00F622E0[];
extern s32 D_00F623F0[];
extern s32 D_00F623F4[];
extern s32 D_00F623F8[];
extern s32 D_00F623FC[];
extern s32 D_00F62400[];
extern s32 D_00F62404[];
extern s32 D_00F62408[];
extern s32 D_00F6240C[];

s32 func_0015FF00(void);
s32 func_0015FF20(void);
void func_0015FA78(void);

s32 func_0015CD88(void)
{
    if (func_0015FF00() != 0) {
        return 0;
    }
    D_00F622E0[0] = func_0015FF20();
    return 1;
}

void func_0015CDC0(NetTask *arg0)
{
    func_0015FA78();
    if (arg0->unk8 != NULL) {
        arg0->unk8(D_00F622E0[0]);
    }
}

void func_0015CDF8(void)
{
    D_00F623F0[0] = 0;
    D_00F623F4[0] = 0;
    D_00F623F8[0] = 0;
    D_00F623FC[0] = 0;
    D_00F62400[0] = 0;
    D_00F62404[0] = 0;
    D_00F62408[0] = -1;
    D_00F6240C[0] = 0;
}

void func_0015D150(NetTask *arg0)
{
    func_0015FA78();
    if (arg0->unk8 != NULL) {
        arg0->unk8(D_00F623F8[0]);
    }
}
