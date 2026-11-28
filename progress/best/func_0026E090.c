typedef struct {
    f32 unk0;           /* 0x00 */
    f32 unk4;           /* 0x04 */
    s32 unk8;           /* 0x08 */
    u8 padC[0x30 - 0xC];
    f32 unk30;          /* 0x30 */
} Struct006322C0;

typedef struct {
    u8 pad0[0x50];
    void *unk50;        /* 0x50 */
} Obj26E380;

typedef struct {
    u8 pad0[0xD8];
    s32 unkD8[8];       /* 0xD8 */
    u8 padF8[0x120 - 0xF8];
    unsigned long flags;    /* 0x120: 64-bit flag word */
} Sub88;

typedef struct {
    u8 pad0[0x78];
    s32 unk78;          /* 0x78 */
    u8 pad7C[0x88 - 0x7C];
    Sub88 *unk88;       /* 0x88 */
} Obj25DFB0;

typedef struct {
    u8 pad0[0x42F4];
    long *unk42F4;      /* 0x42F4 */
} SubB8;

typedef struct {
    u8 pad0[0xB8];
    SubB8 *unkB8;       /* 0xB8 */
} Obj5627C8;

typedef struct {
    u8 pad0[0x28];
    void *unk28;        /* 0x28 */
} Obj6335A0;

extern Struct006322C0 D_006322C0;
extern Obj5627C8 *D_005627C8;
extern Obj6335A0 *D_006335A0;
extern s32 D_00563EC0;
extern s32 D_005523AC;

s32 func_003F71E0(void *, s32);
s32 func_003F71F8(void *, s32);
void func_00182DC8(s32);
void func_003CE188(void *, s32, void *);
long func_004DD340(void);       /* 64-bit timer (bus clock ticks) */

void func_0026E400(Obj26E380 *self) {
    if (D_006322C0.unk8 >= 0) {
        D_006322C0.unk0 = 0.0f;
        D_006322C0.unk4 = 0.0f;
        if (self->unk50 != NULL) {
            D_006322C0.unk0 = func_003F71E0(self->unk50, D_006322C0.unk8);
            D_006322C0.unk4 = func_003F71F8(self->unk50, D_006322C0.unk8);
        }
        D_006322C0.unk30 = 1.0f;
    }
}

/* set bit 32 of the flag word */
void func_0026E090(Obj25DFB0 *self) {
    if (self->unk88 != NULL) {
        self->unk88->flags = (self->unk88->flags & ~(1UL << 32)) | (1UL << 32);
    }
}

/* read bit 32 of the flag word */
s32 func_0026E068(Obj25DFB0 *self) {
    if (self->unk88 == NULL) {
        return 0;
    }
    return (s32)(self->unk88->flags >> 32) & 1;
}

void func_0026E7A0(s32 arg0) {
    if (arg0 == 1) {
        func_00182DC8(0);
        return;
    }
    func_003CE188(D_006335A0->unk28, D_00563EC0, D_006335A0);
    if (D_005627C8->unkB8 != NULL) {
        /* 30 seconds of bus clock (147456000 Hz) from now */
        *D_005627C8->unkB8->unk42F4 = func_004DD340() + 30 * 147456000L;
    }
    D_005523AC = 0;
}
