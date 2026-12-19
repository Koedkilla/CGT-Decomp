typedef struct {
    void *pkt;
    u8 pad4[0x14];
    s16 unk18;
    u8 pad1A[8];
    s16 unk22;
    u8 pad24[4];
} Slot28;
extern Slot28 D_00F7CA30[];
s16 func_00196128(s32 idx) {
    if (idx == 0xFFFF) return -1;
    return D_00F7CA30[idx].unk22;
}
