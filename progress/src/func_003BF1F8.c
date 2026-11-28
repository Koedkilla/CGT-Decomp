typedef struct {
    u8 pad0[0xC];
    s32 unkC;        /* 0x0C */
    u8 pad10[0x10];
    void *vtbl;      /* 0x20 */
    u8 pad24[0x1C];
    u8 unk40[3];     /* 0x40 */
} ObjBF;

void func_003BF520(ObjBF *, ObjBF *);

void func_003BF1F8(ObjBF *self, ObjBF *other) {
    u32 i;

    func_003BF520(self, other);
    for (i = 0; i < 3; i++) {
        u8 c = other->unk40[(u8)i];
        self->unk40[(u8)i] = c;
    }
}
