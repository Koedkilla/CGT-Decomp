s32 func_00181698(void);
s32 func_001818B0(D_00628730_rec *);
s32 func_001B1C30(D_00628730_rec *, s32, s32);
s32 func_0015DA80(D_00628730_rec *, s32);
s32 func_0015DAA0(D_00628730_rec *);
s32 func_001ABD48(s32 arg0, s32 arg1) {
    s32 result;
    if (func_00181698() != 0) {
        result = 0;
        if (func_001818B0(&D_00628730) != 0) return result;
    }
    return func_001B1C30(&D_00628730, arg0, arg1);
}
s32 func_001ABE08(s32 arg0, s32 arg1) {
    s32 result;
    if (func_00181698() != 0) {
        result = func_001818B0(&D_00628730);
        if (result != 0) return result;
    }
    result = func_0015DA80(&D_00628730, arg0);
    if (result != 0) *(s32 *)((s8 *)result + 0x28) = arg1;
    return result;
}
s32 func_001ABEB8(void) {
    if (func_00181698() != 0 && func_001818B0(&D_00628730) != 0)
        return 0;
    return func_0015DAA0(&D_00628730);
}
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
extern Mgr99C *D_0055F99C[];
s32 func_003047E8(Mgr99C *, Entry99C *);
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
