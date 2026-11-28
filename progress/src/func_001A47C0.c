typedef struct {
    s32 unk0;
    u8 pad4[0x1378 - 4];
    long unk1378; /* 64-bit flag word */
} PlayerX;

extern s32 D_0055F9D0[];

PlayerX *func_003192A0(s32, s32);
s32 func_00360F30(s32, s32);
void func_00360F48(s32, s32);

s32 func_001A47C0(s32 id)
{
    PlayerX *p = func_003192A0(D_0055F9C0, id);

    if (p != NULL && p->unk0 == 1) {
        return (s32)(p->unk1378 >> 16) & 1;
    }
    return 0;
}

s32 func_001A4740(s32 id, s32 arg1)
{
    PlayerX *p = func_003192A0(D_0055F9C0, id);

    func_00360F30(D_0055F9D0[0], arg1);
    func_00360F48(D_0055F9D0[0], arg1);
    if (p != NULL && p->unk0 == 1) {
        return 0;
    }
    return 0;
}
