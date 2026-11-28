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

M2C_UNK func_00157620(void *);                      /* extern */
M2C_UNK func_00157788(void *, M2C_UNK);             /* extern */
s32 func_003EAC40();                                /* extern */
f32 func_004295C0();                                /* extern */

s32 func_00159020(void *arg0) {
    f32 temp_f20;
    f32 temp_f20_2;
    f32 var_f0;
    f32 var_f0_2;

    if (M2C_FIELD(arg0, s32 *, 0x118) == 0) {
        temp_f20 = func_004295C0();
        var_f0 = 60.0f;
        if (func_003EAC40() == 1) {
            var_f0 = 30.0f;
        }
        if (var_f0 < temp_f20) {
            func_00157620(arg0);
        }
    } else {
        temp_f20_2 = func_004295C0();
        var_f0_2 = 60.0f;
        if (func_003EAC40() == 1) {
            var_f0_2 = 30.0f;
        }
        if (temp_f20_2 <= var_f0_2) {
            func_00157788(arg0, 0);
        }
    }
    return M2C_FIELD(arg0, s32 *, 0x118);
}
