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

u32 func_00242928(void *, s32);                     /* extern */
M2C_UNK func_00242958(void *, s32);                 /* extern */
M2C_UNK func_00242998(void *, s32);                 /* extern */

s32 func_00242858(void *arg0, s32 arg1, void *arg2, s32 arg3) {
    s32 temp_16_2;
    s32 var_2;
    s32 var_5;
    u16 temp_16;
    void *temp_4;

    temp_4 = M2C_FIELD(arg0, void **, 0x20);
    if (temp_4 == M2C_FIELD(arg2, s32 *, 0x20)) {
        var_5 = 0;
        if (M2C_FIELD(temp_4, s32 *, 0) == 5) {
            var_5 = M2C_FIELD(temp_4, s32 *, 0xEC) == 9;
        }
        temp_16 = (var_5 != 0) ? 1U : M2C_FIELD(temp_4, u16 *, 0xB0);
        var_2 = 0;
        if (func_00242928(arg0, var_5) >= temp_16) {
            var_2 = 1;
            if (arg1 == 1) {
                temp_16_2 = temp_16 * arg3;
                func_00242958(arg2, temp_16_2);
                func_00242998(arg0, temp_16_2);
                return 1;
            }
        }
        /* Duplicate return node #7. Try simplifying control flow for better match */
        return var_2;
    }
    var_2 = 0;
    return var_2;
}
