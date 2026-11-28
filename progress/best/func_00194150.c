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

extern M2C_UNK D_0062C010;

s32 func_00194150(s32 arg0, s32 arg1) {
    s32 *temp_7;
    s32 temp_6;
    s32 var_3;
    u32 var_2;

    var_2 = 0;
    var_3 = 0 * 8;
loop_1:
    temp_7 = var_3 + (&D_0062C010 + 4);
    temp_6 = *temp_7;
    if (temp_6 == arg0) {
        return 1;
    }
    if (temp_6 == 0) {
        *(var_3 + &D_0062C010) = arg1;
        *temp_7 = arg0;
        return 1;
    }
    var_2 = (var_2 + 1) & 0xFF;
    var_3 = var_2 * 8;
    if (var_2 >= 4U) {
        return 0;
    }
    goto loop_1;
}
