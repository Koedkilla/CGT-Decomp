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

s32 func_001144C0(void *arg0, s32 arg1) {
    f32 var_f1;
    s32 *var_3;
    s32 temp_4;
    s32 var_2;
    s32 var_2_2;
    s32 var_6;
    s32 var_6_2;
    void *temp_2;
    void *temp_3;

    if ((arg1 == 0) || (var_3 = arg0 + 0x254, ((M2C_FIELD(arg0, s8 *, 0x24B) & 1) == 0))) {
        return 0;
    }
    var_6 = 0;
loop_5:
    var_3 += 0x18;
    if (*var_3 != arg1) {
        var_6 += 0x18;
        if ((u32) var_3 >= (u32) (arg0 + 0x29C)) {
            var_f1 = 0.0f;
        } else {
            goto loop_5;
        }
    } else {
        var_f1 = M2C_FIELD((arg0 + var_6), f32 *, 0x264);
    }
    if (!(var_f1 >= 1.0f)) {
        temp_3 = M2C_FIELD(arg0, void **, 0x480);
        var_2_2 = 0;
        if (temp_3 != NULL) {
            var_2_2 = M2C_FIELD(temp_3, s32 *, 0x3E8) != 2;
        }
        if (var_2_2 == 0) {
            temp_2 = M2C_FIELD(arg0, void **, 0x970);
            if (temp_2 != NULL) {
                temp_4 = M2C_FIELD(M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_2, void **, 0x20), void **, 0x78), void **, 0x44), s32 *, 0x24);
                var_6_2 = 0;
                if ((temp_4 == 4) || (temp_4 == 5) || (temp_4 == 7)) {
                    var_6_2 = 1;
                }
                var_2 = 1;
                if (var_6_2 == 0) {
                    goto block_21;
                }
            } else {
block_21:
                var_2 = 0;
            }
            return var_2;
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
}
