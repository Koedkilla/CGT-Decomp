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

void func_00195A48(s32 a0, s32 a1, s16 a2, s16 a3, s16 a4, s16 a5);

void func_00195A08(s32 idx, s32 a1, s16 a2, s16 a3, s16 a4, s16 a5)
{
    func_00195A48(D_00F7CA30[idx].unk8, a1, a2, a3, a4, a5);
}
