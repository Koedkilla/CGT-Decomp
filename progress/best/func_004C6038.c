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

s32 func_004C7960();                                /* extern */

s32 func_004C6038(s8 *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 var_10;
    s32 var_11;
    s32 var_8;
    s8 *var_9;

    temp_2 = func_004C7960() * 8;
    var_8 = 1;
    var_11 = 1;
    if (temp_2 > 0) {
        var_10 = temp_2;
        var_9 = arg0;
        do {
            temp_2_2 = (!(var_8 & 1) ? 0 : 1) ^ ((!(var_8 & 2) ? 0 : 1) ^ ((!(var_8 & 0x80000000) ? 0 : 1) ^ (!(var_8 & 0x200000) ? 0 : 1))) ^ (!(*var_9 & var_11) ? 0 : 1);
            var_11 = (var_11 * 2) & 0xFF;
            var_8 = (var_8 * 2) | temp_2_2;
            if (var_11 == 0) {
                var_9 += 1;
                var_11 = 1;
            }
            var_10 -= 1;
        } while (var_10 != 0);
    }
    return var_8;
}
