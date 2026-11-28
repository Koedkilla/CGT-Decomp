typedef struct {
    u8 pad0[0xEC];
    u32 unkEC;
} InnerDB80;

typedef struct {
    u8 pad0[0x20];
    InnerDB80 *unk20;
} EntDB80;

typedef struct {
    u8 pad0[0x458];
    EntDB80 *unk458;
} Obj58_DB80;

typedef struct {
    u8 pad0[0x58];
    Obj58_DB80 *unk58;
} ObjDB80;

u32 func_0026DB80(ObjDB80 *self) {
    EntDB80 *p = self->unk58->unk458;

    if (p != NULL) {
        switch (p->unk20->unkEC) {
        case 0:
        case 2:
        case 9:
        case 14:
        case 25:
        case 26:
            return 0xE8097BB4;
        case 1:
            return 0xB95EB3BD;
        case 3:
            return 0x3345E8EA;
        case 5:
        case 6:
        case 27:
            return 0xB241BD45;
        case 11:
        case 12:
            return 0x88B62EB0;
        case 4:
            return 0xB9C868D3;
        case 29:
            break;
        }
    }
    return 0;
}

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
    if (p == NULL) {
        return 0;
    }
    return GetBit21_DC78(p);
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

typedef struct {
    u8 pad0[0x40];
    u8 unk40[0x18];
    s32 unk58;
} ObjDC18;

s32 func_003C1AB0(void *, u32, s32);

s32 func_0026DC18(ObjDC18 *self, s32 msg) {
    switch (msg) {
    case 0x1E:
        self->unk58 = func_003C1AB0(self->unk40, 0x501091C9, 0);
        return 1;
    }
    return 0;
}
