
typedef struct {
    s32 type;
    u8 pad4[0x3C];
    s32 x40;
    u8 pad44[0x1C];
} Entry99C;
typedef struct {
    u8 pad0[8];
    Entry99C *entries;
    u8 padC[4];
    u32 count;
} Mgr99C;
typedef struct {
    u8 pad0[0x48C];
    s32 value;
} ObjAC8C0;

extern s32 D_00627098[2];
extern Mgr99C *D_0055F99C[];
s32 func_001B1E60(s32 *);
s32 func_0014EBA0(s32 *);
s32 func_003047E8(Mgr99C *, Entry99C *);
s32 func_00396F20(s32);

s32 func_001ABFB0(void) {
    return func_001B1E60((s32 *)&D_00628730);
}

void func_001AC470(s32 arg0) {
    u32 i;
    u32 n = D_0055F99C[0]->count;
    for (i = 0; i < n; i++) {
        Entry99C *e = &D_0055F99C[0]->entries[i];
        if (e->type == 0x63 && e->x40 == arg0) {
            func_003047E8(D_0055F99C[0], e);
            break;
        }
    }
}

s32 func_001AC748(void) {
    return func_0014EBA0(D_00627098);
}

void func_001AC8C0(ObjAC8C0 *arg0) {
    if (arg0 != NULL && arg0->value != -1) {
        func_00396F20(arg0->value);
    }
}
