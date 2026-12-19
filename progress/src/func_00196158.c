typedef struct {
    void *unk0; void *unk4; void *unk8; void *unkC; void *unk10;
    s16 unk14; s16 unk16; s16 unk18; s16 unk1A; s16 unk1C; s16 unk1E;
    s16 unk20; s16 unk22; s16 unk24; s16 unk26;
} NgSlot;
extern NgSlot D_00F7CA30[];
s16 func_00196158(s32 idx) {
    if (idx == 0xFFFF) return -1;
    return D_00F7CA30[idx].unk14;
}

typedef union { f32 value; u32 word; } ieee_float_shape_type;
int func_0019AA10(f32 x) {
    ieee_float_shape_type bits;
    bits.value = x;
    return (int)((((bits.word & 0x7FFFFFFFu) + 0x80800000u) >> 31) & 1);
}

f32 func_0019ACA8(f32 x, f32 y) {
    ieee_float_shape_type ix, iy;
    ix.value = x;
    iy.value = y;
    ix.word = (ix.word & 0x7FFFFFFFu) | (iy.word & 0x80000000u);
    return ix.value;
}

typedef struct {
    u8 pad[0x8C];
    void (*fn)(u8 *, s32, s32);
} CallbackTable;
extern void func_003355C8(void);
void func_0018F888(u8 *a) {
    CallbackTable *table = (CallbackTable *)((u8 *)func_003355C8 + 0x70);
    if (*(s32 *)(a + 0xC78) == 0) {
        table->fn(a, *(s32 *)(a + 0x920), *(s32 *)(a + 0xC74));
    } else {
        table->fn(a, *(s32 *)(a + 0xC74), *(s32 *)(a + 0x920));
    }
}
