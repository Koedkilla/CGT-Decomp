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

s32 func_002CFA88(void *arg0, s32 arg1) {
    s32 temp_2;
    s32 temp_6;
    s32 temp_6_2;
    s32 var_2;
    s32 var_3;
    u16 temp_8;
    void *var_7;

    var_3 = 0;
    if (arg1 > 0) {
        var_7 = arg0;
loop_2:
        temp_8 = M2C_FIELD(var_7, u16 *, 0);
        var_2 = temp_8 & 7;
        if (var_2 == 5) {
            temp_6 = var_3 + 1;
            if (!(temp_8 & 0xF0)) {
                temp_2 = M2C_FIELD(var_7, s32 *, 4);
                temp_6_2 = temp_6 + temp_2;
                if ((temp_2 < 0) || (temp_6_2 >= arg1) || (var_2 = temp_8 & 7, (temp_6_2 < 0))) {
                    /* Duplicate return node #7. Try simplifying control flow for better match */
                    return 0;
                }
                goto block_10;
            }
            if ((temp_6 + M2C_FIELD(var_7, u8 *, 2)) < arg1) {
                var_2 = temp_8 & 7;
                if ((temp_6 + M2C_FIELD(var_7, u8 *, 3)) < arg1) {
                    goto block_10;
                }
            }
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return 0;
        }
block_10:
        if ((((var_2 != 2) && (((s32) M2C_FIELD(var_7, u16 *, 0) & 0xE7) != 0x60)) || ((u32) M2C_FIELD(var_7, s32 *, 4) < 0x10U)) && ((var_3 += 1, (temp_8 != 0x34)) || (M2C_FIELD(var_7, s32 *, 4) != 0))) {
            var_7 += 8;
            if (var_3 >= arg1) {
                /* Duplicate return node #16. Try simplifying control flow for better match */
                return (M2C_FIELD(((arg1 * 8) + arg0), u16 *, -8) & 7) == 6;
            }
            goto loop_2;
        }
        return 0;
    }
    return (M2C_FIELD(((arg1 * 8) + arg0), u16 *, -8) & 7) == 6;
}
