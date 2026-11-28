typedef struct Obj839A0 {
    u8 pad0[0x46];
    u8 unk46;
    u8 pad47[0x50 - 0x47];
    u8 unk50[0x498 - 0x50];
    s32 unk498;
    s32 unk49C;
    u8 pad4A0[0x4B0 - 0x4A0];
    u8 unk4B0[4];
} Obj839A0;

extern u8 D_005623E8[];

void func_00173868(void *, void *);
void func_0022B158(Obj839A0 *, s32);
void func_00231C60(Obj839A0 *, u8, s32);
void func_0022B0B0(Obj839A0 *, s32);

void func_001839A0(Obj839A0 *obj, u8 mode, s32 arg2) {
    u8 cur = D_005623E8[0];

    obj->unk46 = mode;
    func_00173868(obj->unk50, obj->unk4B0);
    if (cur == 0) {
        if (mode == 0) {
            func_0022B158(obj, 0);
            func_00231C60(obj, 0, arg2);
            obj->unk498 = arg2;
            obj->unk49C = 0;
            func_0022B0B0(obj, 0);
        } else {
            func_0022B158(obj, 1);
            func_00231C60(obj, mode, 0);
            func_0022B0B0(obj, 1);
        }
    } else {
        func_0022B158(obj, 0);
        if (mode == cur) {
            func_0022B0B0(obj, 0);
        } else {
            func_0022B0B0(obj, 1);
        }
    }
}
