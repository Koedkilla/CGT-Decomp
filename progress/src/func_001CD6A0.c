/* identical to func_001FA7D8 (matched), with its names changed by decompdecomp */
typedef int s128 __attribute__((mode(TI)));
extern s32 D_0055F9D0;
extern s8 D_0055F920;
s32 hlo_001cc9f8(s32, s32);
s128 *func_00360F30(s32);
s32 func_001816F8(void);
s32 func_00183AE8(s32, s32, s32, s32);
s32 func_001CD6A0(s32, s32, s32);
s32 func_00538A80(void *);
s32 func_00162158(void *, s128 *, s32);
void func_0022C6C0(void *, s32);

s32 func_001CD6A0(s32 arg0, s32 arg1, s32 arg2) {
    return hlo_001cc9f8(arg1, arg0);
}

void func_001FA800(void *arg0, s32 arg1) {
    s32 state = *(s32 *)((u8 *)arg0 + 0x444);
    if (state >= 5 || state < 2) {
        void *vtbl;
        *(s32 *)((u8 *)arg0 + 0x1BC) = arg1;
        if (arg1 == -1) {
            *(s32 *)((u8 *)arg0 + 0x1E0) = 0;
            vtbl = *(void ***)((u8 *)arg0 + 0x4C);
            ((void (*)(void *, s32))*(void **)((u8 *)vtbl + 0x15C))(
                (u8 *)arg0 + *(s16 *)((u8 *)vtbl + 0x158), 1);
            return;
        } else {
            s128 data = *func_00360F30(D_0055F9D0);
            vtbl = *(void ***)((u8 *)arg0 + 0x4C);
            ((void (*)(void *, s128 *))*(void **)((u8 *)vtbl + 0xB4))(
                (u8 *)arg0 + *(s16 *)((u8 *)vtbl + 0xB0), &data);
            *(s32 *)((u8 *)arg0 + 0x1E0) = 1;
        }
    }
}

s32 func_001FA760(s32 arg0, s32 arg1, s32 arg2) {
    if (func_001816F8() != 1) {
        return func_001CD6A0(arg0, arg1, arg2);
    }
    func_00183AE8(arg1, arg0, arg2, 3);
    return 0;
}

void func_001FA8A0(void *arg0) {
    s128 data;
    s128 *source;
    void *vtbl;
    s32 result;
    if (*(u8 *)((u8 *)arg0 + 0x11) != (u8)D_0055F920) {
        return;
    }
    result = func_00538A80((u8 *)arg0 + 0x330);
    source = (s128 *)((u8 *)arg0 + (result != 0 ? 0x420 : 0x350));
    data = *source;
    if (func_00162158(arg0, &data, *(s32 *)((u8 *)arg0 + 0x770)) != 0) {
        return;
    }
    vtbl = *(void ***)((u8 *)arg0 + 0x4C);
    ((void (*)(void *, s32))*(void **)((u8 *)vtbl + 0x15C))(
        (u8 *)arg0 + *(s16 *)((u8 *)vtbl + 0x158), 1);
    func_0022C6C0(arg0, 1);
}
