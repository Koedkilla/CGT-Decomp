
typedef struct { f32 x,y,z,w; } Vec4A;
typedef struct { u8 pad0[0xB8]; u64 flags; u8 pad1[0x110-0xC0]; Vec4A position; } SubA;
typedef struct { u8 pad0[0x2C]; SubA *sub; } ObjA;
extern s32 func_003192A0(s32, s32);
extern void func_00235C78(s32, s32, s32, s32, s32, s32);
extern void func_0023FEA8(s32, void *);
extern void func_00548A68(SubA *, Vec4A *);
void func_001A97C8(s32 arg0) {
    s32 obj = func_003192A0(D_0055F9C0, arg0);
    if (obj != 0) func_00235C78(obj, obj, 0, 0, 0, 0);
}
void func_001A9810(s32 arg0, Vec4A *arg1) {
    s32 obj = func_003192A0(D_0055F9C0, arg0);
    if (obj != 0) {
        func_0023FEA8(obj, arg1);
        func_00235C78(obj, obj, 0, 0, 0, 0);
    }
}
void func_001A9880(s32 arg0, s32 arg1) {
    Vec4A pos;
    s32 src = func_003192A0(D_0055F9C0, arg1);
    if (src != 0) {
        SubA *sub = *(SubA **)(src + 0x2C);
        if (((sub->flags >> 6) & 0xF) == 0) pos = sub->position;
        else func_00548A68(sub, &pos);
        s32 dst = func_003192A0(D_0055F9C0, arg0);
        if (dst != 0) {
            func_0023FEA8(dst, &pos);
            func_00235C78(dst, dst, 0, 0, 0, 0);
        }
    }
}
typedef struct { s32 type; u8 pad4[0x3C]; s32 x40; u8 pad44[0x1C]; } EntryAC;
typedef struct { u8 pad0[8]; EntryAC *entries; u8 padC[4]; u32 count; } ManagerAC;
extern ManagerAC *D_0055F99C[];
extern void func_003047E8(ManagerAC *, EntryAC *);
void func_001AC470(s32 value) {
    ManagerAC *manager = D_0055F99C[0];
    u32 i;
    for (i = 0; i < manager->count; ++i) {
        EntryAC *entry = &manager->entries[i];
        if (entry->type == 0x63 && entry->x40 == value) {
            func_003047E8(manager, entry);
            break;
        }
    }
}
