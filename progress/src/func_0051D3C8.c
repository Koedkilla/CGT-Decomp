/* machine draft (m2c), tried by autopilot */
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

s32 func_0051D3C8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_2;
    s32 temp_6;
    s32 var_7;
    u8 *temp_2_2;
    u8 *temp_5;

    temp_2 = (s32) (M2C_FIELD(arg0, s32 *, 4) + 7) >> 3;
    temp_6 = (temp_2 < arg2) ? temp_2 : arg2;
    var_7 = 0;
    if (temp_6 > 0) {
        do {
            temp_5 = arg1 + var_7;
            temp_2_2 = M2C_FIELD(arg0, s32 *, 0) + var_7;
            var_7 += 1;
            *temp_5 = *temp_2_2;
        } while (var_7 < temp_6);
    }
    return temp_6;
}
