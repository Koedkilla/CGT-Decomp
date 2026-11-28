typedef struct {
    char pad[0xC60];
    s32 count;
} ObjF9D8;

extern ObjF9D8 *D_0055F9D8;

s32 func_0031E470(ObjF9D8 *, s32);
void func_0031DD08(ObjF9D8 *, s32);
void func_0031DD28(ObjF9D8 *, s32);

void func_001A96A0(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 0; i < D_0055F9D8->count; i++) {
        if (func_0031E470(D_0055F9D8, i) == arg0) {
            if (arg1 != 0) {
                func_0031DD08(D_0055F9D8, i);
            } else {
                func_0031DD28(D_0055F9D8, i);
            }
        }
    }
}

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4;

typedef struct {
    char pad0[0xB8];
    u32 unkB8_0 : 6;
    u32 type : 4;
    char pad1[0x110 - 0xC0];
    Vec4 unk110;
} SubObj;

typedef struct {
    char pad0[0x2C];
    SubObj *unk2C;
    char pad1[0x48C - 0x30];
    s32 unk48C;
    char pad2[0x1460 - 0x490];
    u64 unk1460_0 : 43;
    u64 unk1460_43 : 1;
} GameObj;

GameObj *func_003192A0(s32, s32);
void func_00397D58(s32);
void func_00548A68(SubObj *, Vec4 *);
void func_0023FEA8(GameObj *, Vec4 *);
void func_00235C78(GameObj *, GameObj *, s32, s32, s32, s32);

void func_001A9790(s32 arg0) {
    GameObj *obj;

    obj = func_003192A0(D_0055F9C0, arg0);
    if (obj != NULL) {
        func_00397D58(obj->unk48C);
    }
}

void func_001A9880(s32 arg0, s32 arg1) {
    Vec4 pos;
    GameObj *src;
    GameObj *dst;
    SubObj *sub;

    src = func_003192A0(D_0055F9C0, arg1);
    if (src != NULL) {
        sub = src->unk2C;
        switch (sub->type) {
        case 0:
            pos = sub->unk110;
            break;
        default:
            func_00548A68(sub, &pos);
            break;
        }
        dst = func_003192A0(D_0055F9C0, arg0);
        if (dst != NULL) {
            func_0023FEA8(dst, &pos);
            func_00235C78(dst, dst, 0, 0, 0, 0);
        }
    }
}

void func_001A9418(s32 arg0, s32 arg1) {
    GameObj *obj;

    obj = func_003192A0(D_0055F9C0, arg0);
    if (obj != NULL) {
        obj->unk1460_43 = arg1;
    }
}
