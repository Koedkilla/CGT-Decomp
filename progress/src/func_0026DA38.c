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
    if (!GetFlag0_26DA(p)) {
        return 0;
    }
    return 1;
}

static inline s32 GetFlag50_26DA(Player26DA *p) {
    return (u8)(p->unk1378 >> 50) & 1;
}

static inline s32 GetFlag1_26DA(Player26DA *p) {
    return (p->unk10A0 >> 1) & 1;
}

static inline s32 QueryAllowed6E(s32 id) {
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

s32 func_0026DA38(Obj26DA *self, s32 idx) {
    Player26DA *p = self->unkD8[idx];

    if (GetFlag50_26DA(p) && !GetFlag1_26DA(p)) {
        return 0;
    }
    return QueryAllowed6E(p->unk4);
}
