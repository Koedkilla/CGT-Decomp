typedef struct VtEntry {
    s16 delta;
    s16 index;
    void (*pfn)();
} VtEntry;

typedef struct Obj1970 {
    s32 type;
    u8 pad4[0x4C - 0x4];
    VtEntry *vt;
    u8 pad50[0x248 - 0x50];
    s32 unk248;
} Obj1970;

Obj1970 *func_003192A0(s32 mgr, s32 id);
f32 func_0022EB28(Obj1970 *p);
void func_0022EB88(Obj1970 *p, f32 v);
void func_0022F4E0(Obj1970 *p, s32 n);
void func_00196EC8(s32 id, s32 n);

void func_001970B8(s32 id, f32 scale) {
    Obj1970 *p;
    VtEntry *e;
    f32 v;
    s32 restore;
    s32 flag;

    p = func_003192A0(D_0055F9C0, id);
    if (p != NULL && (e = &p->vt[4], ((s32 (*)(void *))e->pfn)((u8 *)p + e->delta) != 0)) {
        v = func_0022EB28(p);
    } else {
        v = 0.0f;
    }
    scale = scale * (v * 0.01f);
    p = func_003192A0(D_0055F9C0, id);
    if (p == NULL) {
        return;
    }
    e = &p->vt[4];
    if (((s32 (*)(void *))e->pfn)((u8 *)p + e->delta) != 1) {
        return;
    }
    restore = 0;
    flag = (p->unk248 >> 23) & 1;
    if (flag == 1) {
        func_0022F4E0(p, 0);
        restore = 1;
    }
    if (scale > 0.0f) {
        if (func_0022EB28(p) < scale) {
            scale = func_0022EB28(p);
        }
        func_0022EB88(p, scale);
    } else {
        func_00196EC8(id, -1);
    }
    if (restore == 1) {
        func_0022F4E0(p, 1);
    }
}
