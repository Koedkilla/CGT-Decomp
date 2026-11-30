typedef struct NetTask {
    char pad0[8];
    void (*unk8)(s32);
    char padC[0xC];
    s32 (*unk18)(struct NetTask *);
} NetTask;

extern s32 D_00F63B10[];

s32 func_0015FF00(void);
void func_0015FDE8(void);
void func_001600B8(s32, s32);
s32 func_0015F390(NetTask *arg0);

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
