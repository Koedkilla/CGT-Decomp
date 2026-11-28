/* identical to func_0026D920 (matched), with its names changed by decompdecomp */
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

extern Struct006322C0 D_006322C0;

s32 func_003F71E0(void *, s32);
s32 func_003F71F8(void *, s32);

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

/* debug/cheat callback table: unkC(code, &query) may clear query.value to veto an action */
typedef struct {
    u8 pad0[0xC];
    void (*unkC)(s32, void *);      /* 0x0C */
} Callbacks551AC8;

typedef struct {
    s32 id;
    s32 value;
} CbQuery;

typedef struct {
    s32 value;
} CbResult;

extern Callbacks551AC8 *D_00551AC8[];

s32 func_0026D9E8(void *self, s32 id) {
    CbQuery q;

    if (D_00551AC8[0] != NULL) {
        q.id = id;
        q.value = 1;
        D_00551AC8[0]->unkC(0x6E, &q);
        if (q.value == 0) {
            return 0;
        }
    }
    return 1;
}

void func_003D1A38(void *);

void func_0026D980(void *self) {
    s32 allow = 1;

    if (D_00551AC8[0] != NULL) {
        CbResult r;

        r.value = 1;
        D_00551AC8[0]->unkC(0xC1, &r);
        allow = r.value;
    }
    if (allow == 1) {
        func_003D1A38(self);
    }
}

typedef struct {
    u8 pad0[0xB0];
    f32 unkB0;          /* 0xB0 */
} Obj55F98C;

typedef struct {
    u8 pad0[0xF0];
    f32 unkF0;          /* 0xF0 */
    s32 unkF4;          /* 0xF4 */
} Obj26EDE0;

extern Obj55F98C *D_0055F98C[];

void func_0026EDE0(Obj26EDE0 *self) {
    if (self->unkF4 == 1 && self->unkF0 < 0.9f) {
        self->unkF0 += D_0055F98C[0]->unkB0;
        if (self->unkF0 > 0.9f) {
            self->unkF0 = 0.9f;
        }
    } else if (self->unkF4 == 0 && self->unkF0 > 0.0f) {
        self->unkF0 -= D_0055F98C[0]->unkB0;
        if (self->unkF0 < 0.0f) {
            self->unkF0 = 0.0f;
        }
    }
}
