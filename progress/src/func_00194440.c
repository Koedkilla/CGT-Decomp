typedef struct {
    u8 pad0[0x74];
    s32 unk74;
} NgObj;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    NgObj *unk10;
    u8 pad14[0x14];
} NgSlot; /* 0x28 bytes */

extern NgSlot D_00F7CA30[];

void func_001944C8(s32 a0);
void func_001945C0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
void func_00195720(s32 a0, s32 a1, s16 a2, s16 a3, s16 a4, s16 a5, s16 a6);

void func_00194440(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6)
{
    func_001944C8(a0);
    func_001945C0(a0, a1, a2, a3, a4, a5, a6);
}

s32 func_001954E0(s32 psm, s16 w, s16 h)
{
    s32 bw;
    s32 bh;

    bw = (w + 63) / 64;
    if (psm & 2) {
        bh = (h + 63) / 64;
    } else {
        bh = (h + 31) / 32;
    }
    return bw * bh;
}

void func_00195548(s32 idx, s32 val)
{
    D_00F7CA30[idx].unk10->unk74 = val;
}

void func_001956D8(s32 idx, s32 a1, s16 a2, s16 a3, s16 a4, s16 a5, s16 a6)
{
    func_00195720(D_00F7CA30[idx].unk0, a1, a2, a3, a4, a5, a6);
}
