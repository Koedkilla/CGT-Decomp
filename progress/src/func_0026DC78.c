typedef struct {
    u8 pad0[0x1C];
    u32 flags;
} FlagsDC78;

typedef struct {
    u8 pad0[0x94];
    FlagsDC78 *unk94;
} Obj80_DC78;

typedef struct {
    u8 pad0[0x3E0];
    s32 unk3E0;
} Obj58_DC78;

typedef struct {
    u8 pad0[0x58];
    Obj58_DC78 *unk58;
    u8 pad5C[0x80 - 0x5C];
    Obj80_DC78 *unk80;
} ObjDC78;

void func_003C2F08(ObjDC78 *, u8);

static inline s32 GetBit21_DC78(FlagsDC78 *p) {
    s32 r = 0;
    if (p->flags & 0x8000) {
        r = (p->flags >> 21) & 1;
    }
    return r;
}

static inline s32 Check_DC78(FlagsDC78 *p) {
    if (p != NULL) {
        return GetBit21_DC78(p);
    }
    return 0;
}

void func_0026DC78(ObjDC78 *self, u8 arg1) {
    if (self->unk58 != NULL) {
        if (self->unk58->unk3E0 != 0) {
            if (!Check_DC78(self->unk80->unk94)) {
                func_003C2F08(self, arg1);
            }
        }
    }
}
