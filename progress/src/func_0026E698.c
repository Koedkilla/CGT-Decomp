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

/* g++ 2.95 vtable entry */
typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VtblEntry;

typedef struct {
    u8 pad0[0x214];
    VtblEntry *vtbl;    /* 0x214 */
} Obj5627C8;

typedef struct {
    u8 pad0[0x2C8];
    s32 unk2C8;         /* 0x2C8 */
} Sub6335A0;

typedef struct {
    u8 pad0[0x28];
    Sub6335A0 *unk28;   /* 0x28 */
} Obj6335A0;

typedef struct {
    u8 pad0[0xC];
    void (*unkC)(s32, s32 *);   /* 0x0C */
} Callbacks551AC8;

typedef struct {
    u8 pad0[0xD8];
    s32 unkD8[8];       /* 0xD8 */
    u8 padF8[0x120 - 0xF8];
    long flags;         /* 0x120: 64-bit flag word */
} Sub88;

typedef struct {
    u8 pad0[0x78];
    s32 unk78;          /* 0x78 */
    u8 pad7C[0x88 - 0x7C];
    Sub88 *unk88;       /* 0x88 */
} Obj25DFB0;

extern Struct006322C0 D_006322C0;
extern Obj5627C8 *D_005627C8;
extern Obj6335A0 *D_006335A0;
extern s32 D_00563EC0;
extern s32 D_00627950[2];
extern Callbacks551AC8 *D_00551AC8;

s32 func_003F71E0(void *, s32);
s32 func_003F71F8(void *, s32);
s32 func_00181698(void);
void func_00181AE0(s32);
void func_00181778(s32);
void func_001583C0(void *);
void func_003CE188(void *, s32, void *);
s32 func_00282F80(s32, s32);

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

void func_0026E698(s32 arg0) {
    if (arg0 == 1) {
        if (func_00181698() == 1) {
            ((void (*)(void *))D_005627C8->vtbl[48].pfn)((u8 *)D_005627C8 + D_005627C8->vtbl[48].delta);
        }
        func_00181AE0(0);
        func_00181778(0x11);
        D_006335A0->unk28->unk2C8 = 0;
        func_001583C0(D_00627950);
        return;
    }
    func_003CE188(D_006335A0->unk28, D_00563EC0, D_006335A0);
}

s32 func_0026E0E8(Obj25DFB0 *self) {
    s32 allow;

    if (D_00551AC8 != NULL) {
        allow = 1;
        D_00551AC8->unkC(0xE3, &allow);
        if (allow == 0) {
            return 0;
        }
    }
    if (func_00282F80(0x19, self->unk78) || func_00282F80(0x1B, self->unk78)) {
        long bit = (self->unk88->flags >> 32) & 1;

        if (bit == 1) {
            self->unk88->flags &= ~(1L << 32);
            return 0;
        }
        return 1;
    }
    return 0;
}

s32 func_0026E0D0(Obj25DFB0 *self, u8 idx) {
    return self->unk88->unkD8[idx];
}
