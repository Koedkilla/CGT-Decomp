typedef struct ObjInfo {
    u8 pad0[0xA8];
    s32 unkA8;
    u8 padAC[0x243 - 0xAC];
    s8 unk243;
} ObjInfo;

typedef struct ObjFlags {
    u32 flags;
} ObjFlags;

typedef struct Obj {
    u8 pad0[0x20];
    ObjInfo *info;
    u8 pad24[8];
    ObjFlags *unk2C;
    u8 pad30[0x8F4 - 0x30];
    s32 unk8F4;
    u8 pad8F8[0x1378 - 0x8F8];
    u8 unk1378[6];
    u8 bits137E_0 : 2;
    u8 flag : 1;
    u8 bits137E_3 : 5;
    u8 unk137F;
} Obj;

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Acc193820;

typedef struct {
    u8 pad0[0x14];
    u16 unk14;
} Acc193860;

typedef struct {
    u8 pad0[0xEC];
    s32 unkEC;
} Src193860;

extern s32 D_00552E30[6];
extern f32 D_00552D18[];
extern f32 D_00552D1C[];

s32 func_00193970(s32);

static inline u8 obj_flag(Obj *obj) {
    return obj->flag;
}

static inline s32 obj_ok(Obj *obj) {
    return obj->info->unkA8 == 0 || obj->info->unkA8 == 2 || obj_flag(obj);
}

s32 func_00193780(s32 arg0) {
    return D_00552E30[arg0];
}

s32 func_00193798(Obj *obj) {
    if (obj == NULL || obj->unk8F4 == 0) {
        return 0;
    }
    if ((obj->unk2C->flags & 0x20000) == 1) {
        return 0;
    }
    if (obj->info->unk243 == -1) {
        return 0;
    }
    return obj_ok(obj);
}

void ovl_netgui_a_func_00193820(Acc193820 *arg0, s32 arg1) {
    arg0->unkC += func_00193970(arg1);
}

void ovl_netgui_a_func_00193860(Acc193860 *arg0, s32 arg1, Src193860 *arg2) {
    f32 v;

    if (arg2 == NULL || arg2->unkEC == 10) {
        v = D_00552D18[0];
    } else {
        v = D_00552D1C[0];
    }
    arg0->unk14 += (s32)v;
}
