typedef int s128 __attribute__((mode(TI)));
typedef struct B168Obj {
    u8 pad0[0x48C];
    s32 unk48C;
} B168Obj;
void func_00397280(s32, s128 *, s128 *);
void func_0022B168(B168Obj *obj, s128 a, s128 b) {
    if ((u32)obj->unk48C != 0xFFFFFFFFu) {
        func_00397280(obj->unk48C, &a, &b);
    }
}

typedef struct B0B0Object {
    u8 pad0[0x48C];
    s32 unk48C;
    u8 pad490[0xFD4];
    u8 state1464;
} B0B0Object;
typedef void (*B0B0Callback)(void);
s32 func_00397638(s32, s32, B0B0Callback, s32);
s32 func_00397708(s32, s32);
s32 func_003976A0(s32, s32);
extern void func_00183A88(void);
void func_0022B0B0(B0B0Object *obj, s32 mode) {
    s32 id = obj->unk48C;
    if ((u32)id != 0xFFFFFFFFu) {
        if (mode == 1) {
            obj->state1464 = 3;
            func_00397638(id, 1, func_00183A88, 1);
            func_00397708(id, 1);
            func_003976A0(id, 0);
        } else {
            obj->state1464 = 1;
            func_00397638(id, 0, (B0B0Callback)0, 1);
            func_00397708(id, 1);
            func_003976A0(id, 1);
        }
    }
}
