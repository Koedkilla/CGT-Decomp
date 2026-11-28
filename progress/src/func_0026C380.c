/* identical to func_0026C340 (matched), with its names changed by decompdecomp */
typedef struct Unk58_26C { u8 pad0[0x7C]; s8 unk7C; } Unk58_26C;
typedef struct Unk70_26C { u8 pad0[0x58]; Unk58_26C *unk58; } Unk70_26C;
typedef struct Mgr_26C { u8 pad0[0x70]; Unk70_26C *unk70; } Mgr_26C;

extern Mgr_26C *D_006323A8[8];

s32 func_0026CBB8(Unk58_26C *p);
s32 func_0026E018(Mgr_26C *p);

s32 func_0026C248(s32 idx)
{
    Mgr_26C *p = D_006323A8[idx];

    if (p != NULL) {
        return func_0026E018(p);
    }
    return 0;
}

s8 func_0026C380(s32 idx)
{
    return func_0026CBB8(D_006323A8[idx]->unk70->unk58);
}

s8 func_0026C3C0(s32 idx)
{
    return D_006323A8[idx]->unk70->unk58->unk7C;
}

typedef struct Obj26C418 {
    u8 pad0[0x1C];
    s32 flags;       /* 0x1C */
    u8 pad20[0x2C - 0x20];
    f32 f2C;         /* 0x2C */
    u8 pad30[0x40 - 0x30];
    u8 sub40[0x18];  /* 0x40 */
    s32 h58;         /* 0x58 */
    f32 f5C;         /* 0x5C */
    f32 f60;         /* 0x60 */
    f32 f64;         /* 0x64 */
    s32 i68;         /* 0x68 */
    s32 i6C;         /* 0x6C */
} Obj26C418;

s32 func_003C1AB0(void *p, u32 hash, s32 c);

s32 func_0026C418(Obj26C418 *self, s32 msg)
{
    if (msg == 0x1E) {
        self->h58 = func_003C1AB0(self->sub40, 0x9B9E0237, 0);
        self->f5C = self->f2C;
        self->flags &= ~0x8000;
        self->f64 = self->f2C;
        return 1;
    }
    if (msg == 0x1D) {
        self->i6C = 0;
        self->f5C = self->f64;
        self->flags &= ~0x8000;
        self->i68 = 0;
        return 1;
    }
    return 0;
}
