/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

extern M2C_UNK D_00618839;

u32 func_00448430(s8 *arg0, u32 arg1) {
    s8 *var_6;
    s8 temp_2;
    u32 var_8;
    u8 var_5;

    var_6 = arg0;
    var_8 = 0;
    var_5 = (u8) *var_6;
    if (*var_6 != 0) {
        do {
            var_6 += 1;
            temp_2 = !(*((s8) var_5 + &D_00618839) & 1) ? (s8) var_5 : ((s8) var_5 + 0x20);
            var_5 = (u8) *var_6;
            var_8 = (var_8 * 0x9CCF9319) + temp_2;
        } while (*var_6 != 0);
    }
    return var_8 % arg1;
}
