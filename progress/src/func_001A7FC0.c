typedef struct {
    s16 delta;
    s16 index;
    void *pfn;
} VtblEntry;

typedef struct {
    u8 pad0[0x4C];
    VtblEntry *vtbl;
} ScriptObj;

ScriptObj *func_003192A0(s32, s32);
void func_0023F038(void *, s32);

#define VCALL(o, n, T) ((T (*)(void *))(o)->vtbl[n].pfn)((u8 *)(o) + (o)->vtbl[n].delta)

void func_001A7FC0(s32 id) {
    ScriptObj *o = func_003192A0(D_0055F9C0, id);
    void *p = VCALL(o, 30, void *);

    if (p != NULL) {
        func_0023F038(p, 0);
    }
}
