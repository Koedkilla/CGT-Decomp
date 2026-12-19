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

extern void *D_00552050;

s32 func_0026FC08(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 var_2;
    s32 var_2_2;
    s32 var_7;
    void *temp_3;

    temp_3 = M2C_FIELD(arg0, void **, 0x98);
    if (temp_3 == NULL) {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return 0;
    }
    if (arg1 != 0xB) {
        var_7 = 2;
        temp_4 = M2C_FIELD(D_00552050, s32 *, 4);
        if (M2C_FIELD(M2C_FIELD(temp_3, void **, 0x20), s8 *, 0x243) == 3) {
            var_2_2 = arg1 < 2;
            if (temp_4 >= 5) {
                var_7 = (temp_4 <= 0x10) ? 5 : 2;
                goto block_6;
            }
        } else {
block_6:
            var_2_2 = arg1 < var_7;
        }
        var_2 = 0;
        if (var_2_2 == 0) {
            var_2 = 1;
            if (temp_4 < arg1) {
                var_2 = 0;
            }
        }
        return var_2;
    }
    return 0;
}
