typedef struct {
    s16 delta;
    s16 index;
    s32 (*pfn)();
} VtblEntry;

typedef struct {
    u8 pad0[0x14];
    void *unk14;               /* 0x14 */
} Obj_0055F98C;

typedef struct {
    u8 pad0[0x40];
    s32 unk40;                 /* 0x40 */
    u8 pad44[0xC];
    void *unk50;               /* 0x50 */
    s32 unk54;                 /* 0x54 */
} Obj_00250E18;

typedef struct {
    u8 pad0[0x20];
    void *unk20;               /* 0x20 */
} Obj_006335A0;

typedef struct {
    u8 pad0[0x20];
    VtblEntry *vtbl;           /* 0x20 */
    u8 pad24[0x2C];
    VtblEntry *vtbl50;         /* 0x50 */
    u8 pad54[0x20];
    f32 unk74;                 /* 0x74 */
    f32 unk78;                 /* 0x78 */
    f32 unk7C;                 /* 0x7C */
    s32 unk80;                 /* 0x80 */
    f32 unk84;                 /* 0x84 */
    s32 unk88;                 /* 0x88 */
} Obj_00251228;

extern Obj_0055F98C *D_0055F98C[];
extern Obj_006335A0 *D_006335A0;
extern s32 D_00556090;
extern s32 D_00556094;
extern s32 D_00556098;
extern VtblEntry D_005D8FE8[];
extern VtblEntry D_005D8FD0[];

s32 func_003D5480(void *, s32, u32);
void func_003C6B48(Obj_00251228 *);

s32 func_00250E18(Obj_00250E18 *arg0) {
    arg0->unk50 = D_0055F98C[0]->unk14;
    arg0->unk54 = 0x41;
    arg0->unk40 |= 0x01000000;
    return 0;
}

s32 func_00250EB8(void *self, s32 msg) {
    if (msg != 0x1E)
        return 0;
    D_00556090 = func_003D5480(D_006335A0->unk20, 2, 0xCD58F211);
    D_00556094 = func_003D5480(D_006335A0->unk20, 2, 0x48CC7AE6);
    D_00556098 = func_003D5480(D_006335A0->unk20, 2, 0xCBF8A2FE);
    return 1;
}

Obj_00251228 *func_00251228(Obj_00251228 *self) {
    func_003C6B48(self);
    self->vtbl = D_005D8FE8;
    self->vtbl50 = D_005D8FD0;
    self->unk84 = -9999.0f;
    self->unk74 = 0.0f;
    self->unk78 = 0.0f;
    self->unk7C = 0.0f;
    return self;
}

s32 func_002512B0(Obj_00251228 *self, s32 arg1) {
    s32 result = 1;

    if (arg1 == 0) {
        if (self->unk78 != self->unk74 || self->unk88 == 1)
            return result;
    }
    return 0;
}
