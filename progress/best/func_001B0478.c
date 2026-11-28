/* machine draft (m2c) for ee-gcc-2.95.3 -O2 -G8, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 func_0014E028(s32);                             /* extern */
M2C_UNK func_001AE690();                            /* extern */
M2C_UNK func_001AF320(s32);                         /* extern */
M2C_UNK func_001AF518(s32);                         /* extern */
M2C_UNK func_001AF9F0(s32);                         /* extern */
M2C_UNK ovl_netgui_a_func_001AD868(s32);            /* extern */
extern s32 D_00833640;

void func_001B0478(s32 arg0) {
    s32 temp_2;

    func_001AE690();
    temp_2 = func_0014E028(D_00833640);
    if (temp_2 == 0xA) {
        func_001AF320(arg0);
        goto block_3;
    }
    if (temp_2 == 0xD) {
block_3:
        func_001AF518(arg0);
    } else {
        func_001AF9F0(arg0);
    }
    ovl_netgui_a_func_001AD868(arg0);
}
