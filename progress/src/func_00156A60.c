/* Game code (segment cod): the entity manager's "current target" helpers.
 * Entities are in a list (head at +0x3FFC, next at +0x1F4) with status bits at +0x14. */
typedef struct EntFlags {
    u8 b0 : 1;                        /* bit 0 */
    u8 b1 : 1;
    u8 b2 : 1;
    u8 b3 : 1;
    u8 b4 : 1;
    u8 b5 : 1;
    u8 b6 : 1;
    u8 b7 : 1;
} EntFlags;

typedef struct Ent {
    u8 pad0[0x14];
    EntFlags f;                       /* 0x14: status bits (byte-aligned struct: read with lbu) */
    s32 unk18;                        /* 0x18 */
    u8 pad1C[0x1F4 - 0x1C];
    struct Ent *next;                 /* 0x1F4 */
} Ent;

typedef struct EntMgr {
    u8 pad0[0x3FFC];
    Ent *head;                        /* 0x3FFC */
    u8 pad4000[0x41F0 - 0x4000];
    Ent *cur;                         /* 0x41F0 */
} EntMgr;

extern EntMgr *D_00552050[];

static inline s32 Ent_b1(EntFlags *f) { return f->b1; }
static inline s32 Ent_b2(EntFlags *f) { return f->b2; }
static inline s32 Ent_b4(EntFlags *f) { return f->b4; }
static inline s32 Ent_b5(EntFlags *f) { if (f->b5) { return 1; } return 0; }
static inline s32 Ent_b6(EntFlags *f) { return f->b6; }
static inline s32 Ent_b7(EntFlags *f) { return f->b7; }

void func_001569E8(EntMgr *m);

u8 func_001568E8(EntMgr *m) {
    Ent *e;
    u8 n = 0;

    for (e = m->head; e != NULL; e = e->next) {
        if (Ent_b5(&e->f) == 1 && Ent_b1(&e->f) == 1 && Ent_b2(&e->f) == 0 && Ent_b7(&e->f) == 0) {
            n++;
        }
    }
    return n;
}

void func_00156960(EntMgr *m, Ent *e) {
    m->cur = e;
    if (e != NULL) {
        if (Ent_b1(&e->f) == 0 || Ent_b2(&e->f) == 1 || Ent_b4(&e->f) == 1 || Ent_b5(&e->f) == 0 || Ent_b6(&e->f) == 1) {
            func_001569E8(m);
        }
    } else {
        func_001569E8(m);
    }
}

inline void func_001569E8(EntMgr *m) {
    Ent *e;

    m->cur = NULL;
    for (e = D_00552050[0]->head; e != NULL; e = e->next) {
        if (Ent_b1(&e->f) == 1 && Ent_b2(&e->f) == 0 && Ent_b4(&e->f) == 0 && e->unk18 != 2) {
            m->cur = e;
            return;
        }
    }
}

Ent *func_00156A60(EntMgr *m) {
    if (m->cur == NULL) {
        func_001569E8(m);
    }
    return m->cur;
}
