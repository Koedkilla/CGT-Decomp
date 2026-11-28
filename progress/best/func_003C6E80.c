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

s32 func_003C6E80(void *arg0, s32 arg3, s32 arg4) {
    s32 temp_5;
    s32 temp_5_2;
    s32 var_2;
    s32 var_3;
    s32 var_7;
    s32 var_8;
    void *temp_4;

    var_7 = arg3;
    var_8 = arg4;
    var_2 = 0;
    if (M2C_FIELD(arg0, M2C_UNK (**)(s32, s32, void *, s32, s32), 0xA8) != NULL) {
        temp_5 = M2C_FIELD(arg0, s32 *, 0xA0);
        if (temp_5 == M2C_FIELD(arg0, s32 *, 0xA4)) {
            var_3 = 0;
        } else {
            temp_4 = arg0 + (temp_5 * 8);
            temp_5_2 = temp_5 + 1;
            var_7 = M2C_FIELD(temp_4, s32 *, 4);
            var_8 = M2C_FIELD(temp_4, s32 *, 0);
            M2C_FIELD(arg0, s32 *, 0xA0) = temp_5_2;
            if (temp_5_2 == 0x14) {
                M2C_FIELD(arg0, s32 *, 0xA0) = 0;
            }
            var_3 = 1;
        }
        if (var_3 != 1) {
            return 0;
        }
        M2C_FIELD(arg0, M2C_UNK (**)(s32, s32, void *, s32, s32), 0xA8)(var_8, var_7, arg0, var_7, var_8);
        var_2 = 1;
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
