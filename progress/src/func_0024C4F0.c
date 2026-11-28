typedef struct {
    s16 delta;
    s16 index;
    s32 (*pfn)();
} VtblEntry;

typedef struct {
    u8 pad0[0x30];
    VtblEntry *vtbl;           /* 0x30 */
} Obj9C_0024C;

typedef struct {
    u8 pad0[0x6C];
    s32 unk6C;                 /* 0x6C */
    u8 pad70[0x24];
    void *unk94;               /* 0x94 */
    void *unk98;               /* 0x98 */
    Obj9C_0024C *unk9C;        /* 0x9C */
} Obj_0024C;

typedef struct {
    u8 pad0[0x28];
    void *unk28;               /* 0x28 */
} Obj_006335A0;

extern s32 D_00556574[];
extern Obj_006335A0 *D_006335A0[];

s32 func_003BC678(Obj_006335A0 *, u32, s32);

void func_0024C4F0(Obj_0024C *self, s32 arg1) {
    s32 n;
    s32 ok;

    n = ~self->unk9C->vtbl[25].pfn((char *)self->unk9C + self->unk9C->vtbl[25].delta, self->unk6C, self->unk94, arg1);
    ok = (u32)n >> 31;
    if (n < 0) {
        Obj_006335A0 **mgr = D_006335A0;
        u32 hash = 0x607ABCAB;

        if (D_00556574[0] != ok && D_00556574[0] > 0 && D_00556574[0] <= 3) {
            hash = 0x8E062B8B;
        }
        func_003BC678(*mgr, hash, 4);
    }
}
