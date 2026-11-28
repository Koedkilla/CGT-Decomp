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

u32 func_004C5418(u8 *);                            /* extern */

u8 *func_004C55F0(u8 *arg0, u8 *arg1) {
    u32 temp_2;
    u32 var_5;
    u8 *var_16;
    u8 *var_4;
    u8 temp_3;

    var_16 = arg1;
    temp_2 = func_004C5418(var_16);
    var_4 = arg0;
    var_5 = 0;
    if (temp_2 != 0) {
        do {
            temp_3 = *var_16;
            var_5 += 1;
            var_16 += 2;
            *var_4 = temp_3;
            var_4 += 1;
        } while (var_5 < temp_2);
    }
    *var_4 = 0;
    return arg0;
}
