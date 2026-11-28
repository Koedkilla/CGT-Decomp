extern s32 D_006532F0[];

void func_003AAA10(s32 arg0, s32 arg1) {
    if (arg1 == 0xFFFF && arg0 != 0) {
        D_006532F0[0] = 0;
    }
}

typedef struct Obj3AA {
    u8 pad0[0x118];
    struct Obj3AA *next; /* 0x118 */
} Obj3AA;

typedef struct {
    u8 pad0[0x138];
    s32 index;          /* 0x138 */
    u8 pad13C[0x2C00 - 0x13C];
} Slot3AA;

typedef struct {
    u8 pad0[0x150];
    Slot3AA slots[4];    /* 0x150 */
    Obj3AA *listB150;   /* 0xB150 */
    s32 unkB154;        /* 0xB154 */
    Obj3AA *listB158;   /* 0xB158 */
} Mgr3AA;

extern Mgr3AA D_00653390;

void func_003AB808(Obj3AA *);
void func_003ABC50(Slot3AA *);

void func_003AAB30(void) {
    Mgr3AA *m = &D_00653390;
    s32 i;

    while (m->listB150 != NULL) {
        func_003AB808(m->listB150);
    }
    m->listB158 = NULL;
    m->listB150 = NULL;
    m->unkB154 = 0;
    for (i = 0; i < 4; i++) {
        func_003ABC50(&m->slots[i]);
        m->slots[i].index = i;
    }
}

s32 func_003AC7F0(Obj3AA *, f32);
void func_003AAC98(Obj3AA *);
void func_003ABD30(Obj3AA *);
void func_003AC728(Obj3AA *, s32, f32);

void func_003AABE0(f32 dt) {
    Mgr3AA *m = &D_00653390;
    Obj3AA *p = m->listB158;
    Obj3AA *next;

    while (p != NULL) {
        next = p->next;
        if (func_003AC7F0(p, dt)) {
            func_003AAC98(p);
            func_003ABD30(p);
        } else {
            func_003AC728(p, 0, dt);
        }
        p = next;
    }
}

typedef struct {
    u8 pad0[0x3A0];
    s32 count;          /* 0x3A0 */
    s32 items[1];       /* 0x3A4 */
} Obj3A0;

void func_003B16A0(s32, s32);

void func_003AA800(Obj3A0 *o, s32 arg1) {
    s32 i;

    for (i = 0; i < o->count; i++) {
        func_003B16A0(o->items[i], arg1);
    }
}
