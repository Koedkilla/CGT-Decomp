typedef struct {
    void *pkt;
    u8 pad4[0x14];
    s16 unk18;
    u8 pad1A[8];
    s16 unk22;
    u8 pad24[4];
} Slot28;
extern Slot28 D_00F7CA30[];
extern void *D_00F77170[];
s16 func_00197150(s32 idx) {
    if (D_00F77170[idx] == NULL) return 0;
    return D_00F7CA30[idx].unk18;
}
