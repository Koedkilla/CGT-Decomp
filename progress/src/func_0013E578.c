typedef struct Anim3C {
    char pad0[0x3C];
    f32 unk3C;
} Anim3C;

typedef struct ObjAC {
    char pad0[0xAC];
    Anim3C *unkAC;
} ObjAC;

typedef struct ClockB0 {
    char pad0[0xB0];
    f32 unkB0;
} ClockB0;

extern ObjAC *D_0055F980[];
extern ClockB0 *D_0055F98C[];

void func_003515E8(Anim3C *, f32);

void func_0013F090(void) {
    Anim3C *a = D_0055F980[0]->unkAC;
    f32 t = a->unk3C;

    t -= D_0055F98C[0]->unkB0;
    if (t < 0.0f) {
        t = 24.0f;
    }
    func_003515E8(a, t);
}

typedef struct PairEntry {
    s32 a;
    s32 b;
    s32 c;
} PairEntry;

typedef struct PairList {
    PairEntry entries[10];  /* 0x00 */
    u32 count;              /* 0x78 */
    void *vtbl;             /* 0x7C */
} PairList;

extern char D_005D6730[];
void *func_004C7374(void *dst, s32 c, u32 n);

PairList *func_0013FB40(PairList *this) {
    this->count = 0;
    this->vtbl = D_005D6730;
    func_004C7374(this, -1, 0x78);
    return this;
}

s32 func_0013FBF8(PairList *list, s32 a, s32 b) {
    u32 i;
    for (i = 0; i < list->count; i++) {
        if (a == list->entries[i].a && (b == list->entries[i].b || b == list->entries[i].c)) {
            return 1;
        }
    }
    return 0;
}

typedef struct VEntry {
    s16 delta;
    s16 index;
    void *pfn;
} VEntry;

typedef struct Sub330 {
    char pad0[0x20];
    u8 unk20[0xB4];
    u16 unkD4;
    u16 unkD6;
} Sub330;

typedef struct Obj578 {
    char pad0[0x4C];
    VEntry *vtbl;           /* 0x4C */
    char pad50[0x330 - 0x50];
    Sub330 unk330;          /* 0x330 */
} Obj578;

void *func_00394340(Sub330 *);

void func_0013E578(Obj578 *this) {
    Sub330 *s = &this->unk330;
    if (s->unkD4 == s->unkD6) {
        VEntry *e = &this->vtbl[22];
        ((void (*)(void *, void *))e->pfn)((char *)this + e->delta, s->unk20);
    } else {
        VEntry *e = &this->vtbl[22];
        void *self = (char *)this + e->delta;
        ((void (*)(void *, void *))e->pfn)(self, func_00394340(s));
    }
}
