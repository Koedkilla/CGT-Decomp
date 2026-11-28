typedef struct {
    s32 unk0;
    u8 pad4[0x1378 - 4];
    unsigned long flags0 : 16;
    unsigned long b16 : 1;
    unsigned long b17 : 1;
    unsigned long b18 : 1;
    unsigned long b19 : 1;
    unsigned long flags20 : 38;
    unsigned long b58 : 1;
    unsigned long flags59 : 5;
} PlayerX;

typedef struct {
    s32 unk0;
    u8 pad4[0x1378 - 4];
    unsigned long unk1378; /* 64-bit flag word */
} PlayerXW;

PlayerX *func_003192A0(s32, s32);

void func_001A64C0(s32 id, s32 on)
{
    PlayerX *p = func_003192A0(D_0055F9C0, id);

    if (p != NULL && p->unk0 == 1) {
        p->b58 = on;
    }
}

s32 func_001A6540(s32 id)
{
    PlayerXW *p = (PlayerXW *)func_003192A0(D_0055F9C0, id);

    if (p != NULL && p->unk0 == 1) {
        return (s32)(p->unk1378 >> 58) & 1;
    }
    return 0;
}

void func_001A6598(s32 id, s32 on)
{
    PlayerX *p = func_003192A0(D_0055F9C0, id);

    if (p != NULL && p->unk0 == 1) {
        p->b18 = on;
    }
}

void func_001A6608(s32 id, s32 on)
{
    PlayerX *p = func_003192A0(D_0055F9C0, id);

    if (p != NULL && p->unk0 == 1) {
        p->b19 = on;
    }
}
