typedef struct {
    f32 x, y, z, w;
} Vec46E __attribute__((aligned(16)));

typedef struct {
    u8 pad0[0x2C];
    s32 index;          /* 0x2C */
    s32 unk30;          /* 0x30 */
    s32 unk34;          /* 0x34 */
    s32 unk38;          /* 0x38 */
    u8 pad3C[4];
    Vec46E unk40;       /* 0x40 */
    Vec46E unk50;       /* 0x50 */
} Item46E;

typedef struct {
    u8 pad0[0x3C];
    Vec46E *unk3C;      /* 0x3C */
    u8 pad40[0xC];
    Vec46E *unk4C;      /* 0x4C */
} Tbl46E;

void func_004C7848(Item46E *, Item46E *);

void func_0046E6F8(Tbl46E *tbl, Item46E *dst, Item46E *src) {
    tbl->unk3C[dst->index] = src->unk40;
    tbl->unk4C[dst->index] = src->unk50;
    func_004C7848(dst, src);
    dst->unk30 = src->unk30;
    dst->unk34 = 0;
    dst->unk38 = 0;
}
