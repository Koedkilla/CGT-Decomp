/* identical to func_001A86F0 (matched), with its names changed by decompdecomp */
typedef struct NgPair { long a; long b; } NgPair;
typedef struct NgWidget NgWidget;
typedef struct NgLabel NgLabel;
extern NgWidget *D_F5A230[];
extern NgLabel *D_F5A238[];
extern NgWidget *D_00325084;
extern NgPair D_003250A0[];
void func_0012B890(NgLabel *, NgPair);
void func_0015B8D0(void);
void func_00145030(s32 arg0, long arg1)
{
    s32 idx = arg1;
    D_00325084 = D_F5A230[idx];
    func_0012B890(D_F5A238[idx], D_003250A0[3]);
    func_0015B8D0();
}

extern NgWidget *D_00327230;
extern NgWidget *D_00327238;
extern u8 D_F5A248[];
extern u8 D_F5A4A0[];
void func_0012AA50(NgWidget *, s32, s32);
s32 func_0013EC80(void);
s32 func_0019CEC8(u8 *);
void func_00145230(void)
{
    s32 enable = 1;
    if (D_00327230 != NULL)
        func_0012AA50(D_00327230, func_0013EC80() == 0, 0x40);
    if (func_0019CEC8(D_F5A248) == 0)
        enable = 0;
    if (func_0019CEC8(D_F5A4A0) == 0)
        enable = 0;
    if (D_00327238 != NULL)
        func_0012AA50(D_00327238, enable, 0x40);
}

typedef struct S_func_001452C8_arg0 {
    u8 pad0[8];
    s32 unk8;
} S_func_001452C8_arg0;
extern s32 D_F5A230_single;
extern char func_0032DE18[];
extern char func_00330398[];
extern char func_00325060[];
s32 func_0013C418(s32);
s32 func_001350C8(s32, s32, s32, s32, s32, s32);
void func_00158880(s32);
s32 func_001452C8(S_func_001452C8_arg0 *arg0)
{
    s32 item = D_F5A230_single;
    s32 count;
    s32 mode;
    if (item == 0)
        return 0;
    mode = arg0->unk8;
    count = *(s32 *)(func_0032DE18 + 0xD80);
    *(s32 *)(func_0032DE18 + 0xD80) = count - 1;
    if (count > 0)
        return 0;
    *(s32 *)(func_00325060 + 0x24) = item;
    if (mode == 0 && *(s32 *)(func_00330398 + 0x32C) == 2) {
        func_001350C8(0, 0x1F4, 0xFA, func_0013C418(0x70), 0, *(s32 *)(func_00325060 + 0x24));
        return 1;
    }
    func_00158880(*(s32 *)(func_00325060 + 0x24));
    return 1;
}

s32 func_004D7FE8();
s32 func_004D8120(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    return func_004D7FE8(a0, 0, a1, a2, a3, a4, a5);
}
