typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    void *unk10;
    u8 pad14[0xC];
    s16 unk20;
    u8 pad22[6];
} NgSlot; /* 0x28 bytes */

extern NgSlot D_00F7CA30[];

s16 func_001960F8(s32 idx)
{
    if (idx == 0xFFFF) {
        return -1;
    }
    return D_00F7CA30[idx].unk20;
}
