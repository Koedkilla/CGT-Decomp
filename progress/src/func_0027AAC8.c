typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VEntry27A;

typedef struct {
    u8 pad0[0x20];
    VEntry27A *vtbl;    /* 0x20 */
    u8 unk24[0x1C];     /* 0x24: lookup tree */
    u8 unk40[0x34];     /* 0x40 */
    u8 unk74;           /* 0x74 */
    u8 pad75[2];
    s8 unk77;           /* 0x77 */
} Obj27A;

typedef struct {
    u8 pad0[0x1C];
    s32 flags1C;        /* 0x1C */
    VEntry27A *vtbl;    /* 0x20 */
} Node27A;

s32 func_003EAC40(void);
Node27A *func_003C1C00(void *, u32);

void func_0027AAC8(Obj27A *self)
{
    if (func_003EAC40() == 1) {
        Node27A *n;
        Node27A *m;
        n = func_003C1C00(self->unk24, 0x40919218);
        n->flags1C &= ~0x8000;
        m = func_003C1C00(self->unk24, 0x8399AB23);
        ((void (*)(void *))m->vtbl[2].pfn)((u8 *)m + m->vtbl[2].delta);
    }
}
