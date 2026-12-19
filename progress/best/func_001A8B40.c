
extern s32 D_0055F9DC;
extern s32 D_00551834;
s32 func_00347450(s32, s32);
s32 func_00133A38(s32, s32);
s32 func_001A87C0(s32 arg0) {
    s32 temp = func_00347450(D_0055F9DC, arg0);
    if (temp != 0) temp = func_00133A38(D_00551834, temp);
    return temp;
}

typedef unsigned int u128 __attribute__((mode(TI)));
typedef struct { s32 unk0; u8 pad4[0x28]; void *ptr2C; } A8B40Arg;
typedef struct { u8 pad0[0xB8]; u64 flags; u8 padC0[0x50]; u128 data110; } A8B40Obj;
extern s32 D_0062CCD0;
s32 func_00347308(s32, void *);
void func_00548A68(void *, void *);
void func_00316FD0(s32, void *);
s32 func_001A8B40(A8B40Arg *arg0) {
    A8B40Obj *obj;
    u128 temp;
    if (D_0062CCD0 != 0 && arg0->unk0 == 0) {
        obj = (A8B40Obj *)arg0->ptr2C;
        if (((obj->flags >> 38) & 0xF) != 0) func_00548A68(obj, &temp);
        else temp = obj->data110;
        if (func_00347308(D_0062CCD0, &temp) != 0) func_00316FD0(D_0055F9C0, arg0);
    }
    return 0;
}

s32 func_003199E0(s32, s32, s32 (*)(A8B40Arg *), s32);
void func_001A8BD8(s32 arg0) {
    s32 temp = func_00347450(D_0055F9DC, arg0);
    if (temp != 0) {
        D_0062CCD0 = temp;
        func_003199E0(D_0055F9C0, -1, func_001A8B40, 0);
    }
}

void *func_003192A0(s32, s32);
void func_001A8010(s32 arg0, s32 arg1) {
    s32 *obj = (s32 *)func_003192A0(D_0055F9C0, arg0);
    if (obj != NULL) {
        if (arg1 != 0) obj[0xF00 / 4] |= 0x10000;
        else obj[0xF00 / 4] &= 0xFFFEFFFF;
    }
}
