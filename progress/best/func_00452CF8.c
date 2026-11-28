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

u32 func_004C7960(s8 *);                            /* extern */
extern M2C_UNK D_00618839;

u32 func_00452CF8(s8 **arg0, u32 arg1) {
    s32 temp_2_2;
    s8 *temp_17;
    s8 *var_6;
    s8 temp_3;
    s8 temp_5;
    u32 temp_2;
    u32 var_16;
    u32 var_7;

    var_16 = 0;
    temp_17 = *arg0;
    temp_2 = func_004C7960(temp_17);
    var_7 = 0;
    if (temp_2 != 0) {
        var_6 = temp_17;
        do {
            temp_5 = *var_6;
            temp_3 = temp_5 + 0x20;
            var_7 += 1;
            temp_2_2 = *(temp_5 + &D_00618839) & 1;
            var_6 += 1;
            var_16 = (var_16 * 0x9CCF9319) + ((temp_2_2 == 0) ? temp_5 : temp_3);
        } while (var_7 < temp_2);
    }
    return var_16 % arg1;
}
