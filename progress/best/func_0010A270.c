
s32 D_00623818;
extern u8 func_00375CA0[];
extern u8 D_F3EC80[];
void ovl_netgui_a_func_0010A538(void);
typedef s32 (*SharedFn0)(void);
typedef s32 (*SharedFn1)(s32);
typedef s32 (*SharedFn2)(s32, s32);
typedef s32 (*ObjFn1)(s32);

void func_0010A270(void *arg0, u32 arg1, s32 arg2) {
    s32 value = arg2 & 0xFF;
    if (arg1 >= 5U) {
        SharedFn2 fn = *(SharedFn2 *)((u8 *)(u32)D_00623818 + 0xF4);
        fn((s32)(func_00375CA0 + 0x158), value);
    } else {
        ObjFn1 fn = *(ObjFn1 *)((u8 *)arg0 + 0x34);
        fn(value);
    }
}
void func_0010A2D0(void *arg0, s32 *out0, s32 *out1) {
    s32 *values = *(s32 **)((u8 *)arg0 + 0x7C);
    *out0 = values[0];
    values = *(s32 **)((u8 *)arg0 + 0x7C);
    *out1 = values[1];
}
typedef struct { u8 pad[0x2C]; SharedFn2 callback; } S_A2F0_arg1;
typedef struct { u8 pad0[0x48]; s32 width; u8 pad4C[0x20]; s32 offset; u8 pad70[8]; s32 index; } S_A2F0_arg0;
void func_0010A2F0(s32 unused, S_A2F0_arg1 *arg1, s32 stride) {
    s32 base = arg1->callback ? 0 : 0;
    (void)base;
}
void ovl_netgui_a_func_0010A218(void *arg0, s32 arg1) {
    s32 value0 = ((SharedFn0)*(SharedFn0 *)((u8 *)(u32)D_00623818 + 0xE8))();
    *(s32 *)(D_F3EC80 + 0x230) = value0;
    s32 value1 = ((SharedFn1)*(SharedFn1 *)((u8 *)(u32)D_00623818 + 0xE4))(arg1);
    *(s32 *)(D_F3EC80 + 0x234) = value1;
    ovl_netgui_a_func_0010A538();
}
