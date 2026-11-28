typedef struct { s16 delta; s16 index; void *pfn; } VtblEntry;

typedef struct {
    s32 unk0;
    u8 pad4[0x5C - 4];
    s32 unk5C;
} Ret19ED90;

typedef struct {
    u8 pad0[0x4C];
    VtblEntry *vtbl;
} Obj4C;

typedef struct {
    u8 pad0[0x3E0];
    Obj4C *unk3E0;
} Mgr14EE88;

Mgr14EE88 *func_0014EE88(void *, s32);
extern u8 D_00627098[];

s32 func_0019ED90(void) {
    Ret19ED90 *r = NULL;
    Obj4C *o = func_0014EE88(D_00627098, 0)->unk3E0;
    if (o != NULL) {
        r = ((Ret19ED90 *(*)(void *))o->vtbl[30].pfn)((u8 *)o + o->vtbl[30].delta);
    }
    if (r != NULL && r->unk0 == 6) {
        return r->unk5C == 2;
    }
    return 0;
}

s32 func_0019EE08(void) {
    Ret19ED90 *r = NULL;
    Obj4C *o = func_0014EE88(D_00627098, 0)->unk3E0;
    if (o != NULL) {
        r = ((Ret19ED90 *(*)(void *))o->vtbl[30].pfn)((u8 *)o + o->vtbl[30].delta);
    }
    if (r != NULL && r->unk0 == 6) {
        return r->unk5C == 0x100;
    }
    return 0;
}

void func_001B0558(void *);

void func_0019EEE0(void) {
    func_001B0558((u8 *)func_0014EE88(D_00627098, 0) + 0x549);
}

typedef struct Node19EF58 {
    u8 pad0[0x14];
    struct Node19EF58 *next;
} Node19EF58;

typedef struct {
    u8 pad0[0xB0];
    f32 unkB0;
} Cfg55F988;

extern Cfg55F988 *D_0055F988;
Node19EF58 *func_00317658(s32, s32, s32);
void func_001D81B8(Node19EF58 *, s32, s32, f32);

void func_0019EF58(u8 arg0, f32 arg1) {
    Node19EF58 *p = func_00317658(D_0055F9C0, arg0, 1);
    f32 s = arg1 * D_0055F988->unkB0;
    while (p != NULL) {
        func_001D81B8(p, 0, 0, s);
        p = p->next;
    }
}
