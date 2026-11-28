typedef struct {
    s32 id;
    s32 value;
} CbQuery;

typedef struct {
    u8 pad0[0xC];
    void (*unkC)(s32, CbQuery *);   /* 0x0C */
} Callbacks551AC8;

typedef struct {
    u8 pad0[4];
    s32 unk4;                   /* 0x04 */
    u8 pad8[0x180 - 8];
    f32 unk180;                 /* 0x180 */
    u8 pad184[0x10A0 - 0x184];
    s32 unk10A0;                /* 0x10A0 */
    u8 pad10A4[0x1378 - 0x10A4];
    unsigned long unk1378;      /* 0x1378: 64-bit flag word */
} Player26DA;

typedef struct {
    u8 pad0[0x7C];
    s8 unk7C;                   /* 0x7C */
    u8 pad7D[0xD8 - 0x7D];
    Player26DA *unkD8[8];       /* 0xD8 */
} Obj26DA;

extern Callbacks551AC8 *D_00551AC8[];
s32 func_001DEB90(Player26DA *);

static inline s32 IsActive26DA(Player26DA *p) {
    return p->unk180 != 0.0f;
}

static inline s32 GetFlag0_26DA(Player26DA *p) {
    if (p->unk10A0 & 1) {
        return 1;
    }
    return 0;
}

s32 func_0026DAD0(Obj26DA *self, s8 idx) {
    Player26DA *p;

    if (idx == self->unk7C) {
        return 0;
    }
    p = self->unkD8[idx];
    if (func_001DEB90(p) == 1) {
        return 0;
    }
    if (!IsActive26DA(p)) {
        return 0;
    }
    if (GetFlag0_26DA(p)) {
        return 1;
    }
    return 0;
}

static inline s32 GetFlag50_26DA(Player26DA *p) {
    return (u8)(p->unk1378 >> 50) & 1;
}

static inline s32 GetFlag1_26DA(Player26DA *p) {
    return (p->unk10A0 >> 1) & 1;
}

s32 func_0026DA38(Obj26DA *self, s32 idx) {
    Player26DA *p = self->unkD8[idx];
    CbQuery q;

    if (GetFlag50_26DA(p) && !GetFlag1_26DA(p)) {
        return 0;
    }
    if (D_00551AC8[0] != NULL) {
        q.id = p->unk4;
        q.value = 1;
        D_00551AC8[0]->unkC(0x6E, &q);
        if (q.value == 0) {
            return 0;
        }
    }
    return 1;
}

typedef struct {
    u8 pad0[0xF8];
    s32 unkF8;
} Obj26ED70;

extern f32 D_00632300[4];
extern f32 D_00632310[4];
extern f32 D_00632320[4];
void func_003BD628(Obj26ED70 *, f32 *);
void func_003BD5E0(Obj26ED70 *, f32 *, f32 *);

s32 func_0026ED70(Obj26ED70 *self, s32 msg) {
    switch (msg) {
    case 0x1D:
        func_003BD628(self, D_00632300);
        func_003BD5E0(self, D_00632320, D_00632310);
        self->unkF8 = 1;
        return 1;
    }
    return 0;
}
