typedef struct {
    u8 pad[0x50];
    s8 id;
    u8 pad2[0x27];
} Elem78;

typedef struct {
    u8 pad[0x64];
    Elem78 *list;
} Obj185880;

extern void *D_00552050[];
void *func_00156418(void *mgr, s32 id);
s32 func_00181698(void);
s32 func_00181880(void);
void func_00181980(s32 cmd, void *data, s32 size, s32 n, s32 z);
void func_00155D10(void *p, s32 x);

void func_00185880(Obj185880 *a, s32 idx, s32 on) {
    void *p;
    s32 v;

    if (a->list == NULL) {
        return;
    }
    p = func_00156418(D_00552050[0], a->list[idx].id);
    if (p == NULL) {
        return;
    }
    if (func_00181698() == 1 && func_00181880() == 1) {
        v = idx;
        if (on == 1) {
            func_00181980(0x62, &v, 4, 1, 0);
        } else {
            func_00181980(0x63, &v, 4, 1, 0);
        }
    }
    func_00155D10(p, on);
}
