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

s32 func_00384B38(void **arg0, void *arg1) {
    s32 *temp_4_2;
    s32 *var_3_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_2_5;
    s32 temp_6;
    s32 var_3;
    s32 var_6;
    s32 var_7;
    u16 temp_2_2;
    u8 *temp_7;
    u8 temp_4;
    void **temp_2;
    void *var_2;

    temp_2 = M2C_FIELD(arg1, void ***, 0x1B8);
    if (temp_2 != NULL) {
        var_2 = *temp_2;
    } else {
        var_2 = NULL;
    }
    if (var_2 != NULL) {
        var_3 = 1;
        if (!(M2C_FIELD(var_2, f32 *, 4) >= 5000.0f)) {
            var_3 = 0;
        }
        if (var_3 != 1) {
            temp_2_2 = M2C_FIELD(var_2, u16 *, 0x1A);
            temp_6 = temp_2_2 & 7;
            temp_7 = arg0 + 0x104 + (temp_2_2 >> 3);
            temp_4 = *temp_7;
            if (!(((s32) temp_4 >> temp_6) & 1)) {
                temp_2_3 = ((u8) M2C_FIELD(*arg0, u8 *, 0x50C9) >> 1) & 1;
                if (temp_2_3 == 1) {
                    *temp_7 = temp_4 | (temp_2_3 << temp_6);
                }
                temp_4_2 = arg0 + 4;
                var_7 = -1;
                var_6 = 0;
                var_3_2 = temp_4_2;
loop_14:
                temp_2_4 = *var_3_2;
                if (temp_2_4 != arg1) {
                    if (temp_2_4 == 0) {
                        var_7 = (~var_7 == 0) ? var_6 : var_7;
                    }
                    var_6 += 1;
                    var_3_2 += 8;
                    if (var_6 >= 0x20) {
                        temp_2_5 = var_7 * 8;
                        if (var_7 != -1) {
                            *(temp_4_2 + temp_2_5) = arg1;
                            M2C_FIELD((arg0 + temp_2_5), s32 *, 8) = 0xFFFFFFFF;
                            /* Duplicate return node #20. Try simplifying control flow for better match */
                            return 0;
                        }
                        return 0;
                    }
                    goto loop_14;
                }
                /* Duplicate return node #10. Try simplifying control flow for better match */
                return 1;
            }
            return 1;
        }
        /* Duplicate return node #20. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
