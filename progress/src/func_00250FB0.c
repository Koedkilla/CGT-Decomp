/* identical to func_00250EB8 (matched), with its names changed by decompdecomp */
typedef struct {
    u8 pad0[0x20];
    void *unk20;               /* 0x20 */
} Obj_006335A0;

typedef struct {
    u8 pad0[0x74];
    f32 unk74;                 /* 0x74 */
    f32 unk78;                 /* 0x78 */
    f32 unk7C;                 /* 0x7C */
    s32 unk80;                 /* 0x80 */
    f32 unk84;                 /* 0x84 */
    s32 unk88;                 /* 0x88 */
} Obj_00251228;

extern Obj_006335A0 *D_006335A0;
extern s32 D_0055609C;
extern s32 D_005560A0;
extern s32 D_005560A4;

s32 func_003D5480(void *, s32, u32);

/* message 0x1E: look up three ids by hash and keep them in globals */
s32 func_00250FB0(void *self, s32 msg) {
    if (msg == 0x1E) {
        s32 *a = &D_0055609C;
        s32 *b = &D_005560A0;
        s32 *c = &D_005560A4;

        *a = func_003D5480(D_006335A0->unk20, 2, 0xCD58F211);
        *b = func_003D5480(D_006335A0->unk20, 2, 0x48CC7AE6);
        *c = func_003D5480(D_006335A0->unk20, 2, 0xCBF8A2FE);
        return 1;
    }
    return 0;
}

s32 func_002512B0(Obj_00251228 *self, s32 arg1) {
    if (arg1 == 0) {
        f32 a = self->unk74;
        f32 b = self->unk78;
        s32 c = self->unk88;
        s32 d = 1;

        if (b != a || c == d)
            return 1;
    }
    return 0;
}
