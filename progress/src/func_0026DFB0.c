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
    u8 pad0[0x520];
    unsigned long flags;    /* 0x520: 64-bit flag word */
} Sub7C;

typedef struct {
    u8 pad0[0x7C];
    Sub7C *unk7C;       /* 0x7C */
    u8 pad80[0xAC - 0x80];
    void *unkAC;        /* 0xAC */
} Obj252F58;

typedef struct {
    u8 pad0[0xC4];
    s32 unkC4;          /* 0xC4 */
    s32 unkC8;          /* 0xC8 */
    s32 unkCC;          /* 0xCC */
} Sub64;

typedef struct {
    u8 pad0[0x64];
    Sub64 *unk64;       /* 0x64 */
} Obj26E878;

/* D_005520AC is a member of a global object: its load stays after the stores through self->unk64 */
typedef struct {
    void *unk0;
} Holder5520AC;

extern Struct006322C0 D_006322C0;
extern Holder5520AC D_005520AC;
extern char D_005F9010[];       /* "MISSION_DATE" */

s32 func_003F71E0(void *, s32);
s32 func_003F71F8(void *, s32);
void func_00253428(void *, s32, s32, s32, s32);
void *func_00320298(void *, char *);
void func_003BE220(Sub64 *, void *);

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

/* bit 41 of the 64-bit flag word, read through an inline getter (keeps the compare with 1) */
static inline s32 GetFlag41(Sub7C *p) {
    return (s32)(p->flags >> 41) & 1;
}

void func_0026DFB0(Obj252F58 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if (arg4 == 1 || GetFlag41(self->unk7C) == 1) {
        func_00253428(self->unkAC, arg1, arg2, arg3, arg5);
    }
}

void func_0026E898(Obj26E878 *self) {
    Sub64 *sub = self->unk64;

    sub->unkC4 = 0;
    sub->unkC8 = 0;
    sub->unkCC = 0;
    func_003BE220(self->unk64, func_00320298(D_005520AC.unk0, D_005F9010));
}
