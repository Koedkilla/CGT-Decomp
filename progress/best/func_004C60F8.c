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
extern M2C_UNK D_00618839;

s32 func_004C60F8(u8 *arg0) {
    s32 temp_2;
    s32 temp_2_2;
    s32 var_10;
    s32 var_11;
    s32 var_12;
    s32 var_13;
    u8 *var_3;
    u8 temp_8;

    temp_2 = func_004C7960() * 8;
    var_10 = 1;
    var_13 = 0;
    var_12 = 1;
    if (temp_2 > 0) {
        var_11 = temp_2;
        var_3 = arg0;
        do {
            temp_8 = *var_3;
            temp_2_2 = (!(var_10 & 1) ? 0 : 1) ^ ((!(var_10 & 2) ? 0 : 1) ^ ((!(var_10 & 0x80000000) ? 0 : 1) ^ (!(var_10 & 0x200000) ? 0 : 1))) ^ (!((!(*(temp_8 + &D_00618839) & 1) ? temp_8 : (temp_8 + 0x20)) & var_12) ? 0 : 1);
            var_12 = (var_12 * 2) & 0xFF;
            var_10 = (var_10 * 2) | temp_2_2;
            if (var_12 == 0) {
                var_13 += 1;
                var_12 = 1;
            }
            var_11 -= 1;
            var_3 = arg0 + var_13;
        } while (var_11 != 0);
    }
    return var_10;
}
