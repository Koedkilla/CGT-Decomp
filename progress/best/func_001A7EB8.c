typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VtblEntry;

typedef struct {
    u8 pad0[0x4C];
    VtblEntry *vtbl;
    u8 pad50[0x1060 - 0x50];
    void *unk1060;
} ScriptObj;

ScriptObj *func_003192A0(s32, s32);
void func_00481AA0(void *, s32, f32);
void func_0023F038(void *, s32);
s32 func_00242928(void *);
void func_00114728(ScriptObj *);

#define VCALL(o, n, T) ((T (*)(void *))(o)->vtbl[n].pfn)((u8 *)(o) + (o)->vtbl[n].delta)

void func_001A7F70(s32 id) {
    ScriptObj *o = func_003192A0(D_0055F9C0, id);

    if (o != NULL) {
        if (o->unk1060 != NULL) {
            func_00481AA0(o->unk1060, 0x42, 0.5f);
        }
    }
}

void func_001A7FC0(s32 id) {
    ScriptObj *o = func_003192A0(D_0055F9C0, id);
    void *p = VCALL(o, 30, void *);

    if (p != NULL) {
        func_0023F038(p, 0);
    }
}

s32 func_001A7EB8(s32 id) {
    ScriptObj *o = func_003192A0(D_0055F9C0, id);

    if (o == NULL) {
        return 0;
    }
    if (VCALL(o, 29, s32) != 1) {
        return 0;
    }
    return func_00242928(VCALL(o, 30, void *));
}

void func_001A8080(s32 id) {
    ScriptObj *o = func_003192A0(D_0055F9C0, id);

    if (VCALL(o, 29, s32) == 1) {
        func_00114728(o);
    }
}
