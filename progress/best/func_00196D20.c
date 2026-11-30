typedef struct VtEntry {
    s16 delta;
    s16 index;
    void (*pfn)();
} VtEntry;

typedef struct Obj196 {
    s32 type;
    u8 pad4[0x4C - 0x4];
    VtEntry *vt;
} Obj196;

Obj196 *func_003192A0(s32 mgr, s32 id);
void func_0022C6C0(Obj196 *p, s32 n);
void func_001F5FF0(Obj196 *p);
void func_002298E8(Obj196 *p, s32 n);

void func_00196D20(s32 id, s32 arg) {
    Obj196 *p;
    VtEntry *e;

    p = func_003192A0(D_0055F9C0, id);
    if (p == NULL) {
        return;
    }
    switch (p->type) {
    case 1:
        e = &p->vt[23];
        ((void (*)(void *, s32))e->pfn)((u8 *)p + e->delta, arg);
        break;
    case 0:
        e = &p->vt[23];
        ((void (*)(void *, s32))e->pfn)((u8 *)p + e->delta, arg);
        break;
    }
    p = func_003192A0(D_0055F9C0, id);
    if (p == NULL) {
        return;
    }
    if (p->type == 1) {
        func_0022C6C0(p, 0);
        e = &p->vt[43];
        ((void (*)(void *, s32))e->pfn)((u8 *)p + e->delta, 0);
        func_001F5FF0(p);
    }
    if (p->type == 0) {
        func_002298E8(p, 1);
    }
}
