/* identical to func_00538C98 (matched), with its names changed by decompdecomp */
/* Main program (segment cod), SN 2.95.3. */
typedef struct {
    char pad[0x18];
    s32 unk18;
} S538E30;

typedef struct {
    char pad[0xC8];
    unsigned long lo : 32;
    unsigned long mid : 28;
    unsigned long hi : 4;
} S5389F0;

typedef struct {
    s32 unk0;
    unsigned long unk4 : 32;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u8 unk1C[2];
} S539F50;

s32 func_003C5D70(s32, s32);
s32 func_00251388(s32);
void *func_004C7374(void *, s32, s32);

s32 func_00543878(void)
{
    return func_00251388(func_003C5D70(0x5C, 4));
}

void func_00538E30(S538E30 *arg0, s32 arg1)
{
    if (arg1) {
        arg0->unk18 |= 8;
    } else {
        arg0->unk18 &= ~8;
    }
}

void func_005389F0(S5389F0 *arg0, s32 arg1)
{
    if (arg1) {
        arg0->mid |= 0x2000;
    } else {
        arg0->mid &= ~0x2000;
    }
}

void func_00539F50(S539F50 *arg0)
{
    u32 i;

    func_004C7374(arg0, 0, 0x20);
    arg0->unk14 = 0;
    arg0->unk4 = 0xFFFFFFFF;
    arg0->unk8 &= ~0x100;
    arg0->unk18 = 0;
    for (i = 0; i < 2; i++) {
        arg0->unk1C[i] = 0xFF;
    }
}
