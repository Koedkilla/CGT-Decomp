
s32 func_00181698(void);
s32 func_001818B0(void);
void func_001593F8(D_00628730_rec *, s32, s32);
s32 func_001B17A0(D_00628730_rec *, s32);
void func_001B1A48(D_00628730_rec *, s32, f32);

void func_001ABBD8(s32 arg0, s32 arg1) {
    if (func_00181698() != 0 && func_001818B0() != 0) {
        return;
    }
    func_001593F8(&D_00628730, arg0, arg1);
}

s32 func_001ABC98(s32 arg0) {
    if (func_00181698() != 0 && func_001818B0() != 0) {
        return 0;
    }
    return func_001B17A0(&D_00628730, arg0);
}

void func_001ABCE8(s32 arg0, f32 arg1) {
    if (func_00181698() != 0 && func_001818B0() != 0) {
        return;
    }
    func_001B1A48(&D_00628730, arg0, arg1);
}

typedef struct { s32 type; u8 pad4[0x3C]; s32 x40; u8 pad44[0x1C]; } Entry99C;
typedef struct { u8 pad0[8]; Entry99C *entries; u8 padC[4]; u32 count; } Mgr99C;
extern Mgr99C *D_0055F99C;
s32 func_003047E8(Mgr99C *, Entry99C *);
void func_001AC470(s32 arg0) {
    u32 i;
    Mgr99C *mgr = D_0055F99C;
    u32 n = mgr->count;
    for (i = 0; i < n; i++) {
        Entry99C *e = &mgr->entries[i];
        if (e->type == 0x63 && e->x40 == arg0) {
            func_003047E8(mgr, e);
            break;
        }
    }
}
