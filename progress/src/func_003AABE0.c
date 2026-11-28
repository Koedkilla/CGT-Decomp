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

s32 func_003AC7F0(Obj3AA *, f32);
void func_003AAC98(Obj3AA *);
void func_003ABD30(Obj3AA *);
void func_003AC728(Obj3AA *, f32, s32);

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
            func_003AC728(p, dt, 0);
        }
        p = next;
    }
}
