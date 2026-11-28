typedef struct Obj {
    u8 pad0[0x14];
    struct Obj *next;
    u8 pad18[0x8F4 - 0x18];
    s32 unk8F4;
    u8 pad8F8[0xE70 - 0x8F8];
    long unkE70;
    u8 padE78[0x500];
    u8 unk1378[6];
    u8 bits137E_0 : 2;
    u8 flag : 1;
    u8 bits137E_3 : 5;
    u8 unk137F;
} Obj;

typedef struct Rec {
    s32 unk0;
} Rec;

extern s8 D_0055F920;

Obj *func_00317658(s32, s32, s32);
Obj *func_00317600(s32, s32, s32);
Obj *func_003192F8(s32, s32, u8, s32);
s32 func_00193798(Obj *);
Rec *func_00125D18(s32, Rec *);

static inline u8 obj_flag(Obj *obj) {
    return obj->flag;
}

Rec *func_00125B08(Rec *arg0)
{
    Obj *it;
    Obj *obj;

    for (it = func_00317658(D_0055F9C0, D_0055F920, 1); it != NULL; it = it->next) {
        if (!obj_flag(it)) {
            obj = func_003192F8(D_0055F9C0, arg0->unk0, D_0055F920, 1);
            if (func_00193798(obj) == 1) {
                arg0 = func_00125D18(obj->unk8F4, arg0);
            }
        }
    }
    for (it = func_00317600(D_0055F9C0, D_0055F920, 1); it != NULL; it = it->next) {
        if (!obj_flag(it)) {
            obj = func_003192F8(D_0055F9C0, arg0->unk0, D_0055F920, 1);
            if (func_00193798(obj) == 1) {
                arg0 = func_00125D18(obj->unk8F4, arg0);
            }
        }
    }
    return arg0;
}
