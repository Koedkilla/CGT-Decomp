typedef struct {
    void *unk0;
    void *unk4;
    void *unk8;
    void *unkC;
    void *unk10;
    s16 unk14;
    s16 unk16;
    s16 unk18;
    s16 unk1A;
    s16 unk1C;
    s16 unk1E;
    s16 unk20;
    s16 unk22;
    s16 unk24;
    s16 unk26;
} NgSlot; /* 0x28 bytes */

extern NgSlot D_00F7CA30[];
extern s32 D_00F77170[];

u16 *func_0013C380(u32 size);
u32 func_00196188(s32 idx, s32 a1, s16 a2, s16 a3, s16 a4, s16 a5, s16 a6, s16 a7);

void func_00191600(u16 **out, u8 *data, u32 count)
{
    u16 *table;
    u16 off;

    count = (count + 7) >> 3;
    table = func_0013C380(count << 4);
    *out = table;
    off = 2;
    while (data[off] != 0xFF) {
        table[data[off]] = off;
        off = (s16)off + (data[off + 1] * 3 + 2);
    }
}

s16 func_00196128(s32 idx)
{
    if (idx == 0xFFFF) {
        return -1;
    }
    return D_00F7CA30[idx].unk22;
}

s16 func_00196158(s32 idx)
{
    if (idx == 0xFFFF) {
        return -1;
    }
    return D_00F7CA30[idx].unk14;
}

u32 func_00196380(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6)
{
    s32 i;

    for (i = 0; D_00F77170[i] == 1; i++) {
        if (i >= 0x20) {
            return -1;
        }
    }
    return func_00196188(i, arg0, arg1, arg2, arg3, arg4, arg5, arg6);
}
