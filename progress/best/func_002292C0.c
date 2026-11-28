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

s32 func_002292C0(void *arg0) {
    s32 *var_3;
    u32 var_5;
    u8 var_6;
    void *temp_4;

    var_3 = M2C_FIELD(arg0, s32 **, 0x7D8);
    var_6 = 0;
    if (var_3 == NULL) {
        return 0;
    }
    temp_4 = M2C_FIELD(arg0, void **, 0x20);
    if (temp_4 != NULL) {
        var_6 = M2C_FIELD(M2C_FIELD(temp_4, void **, 0x78), u8 *, 0x40);
    }
    var_5 = 0;
    if (var_6 != 0) {
loop_6:
        var_5 += 1;
        if (*var_3 == 0) {
            var_3 += 4;
            if (var_5 >= var_6) {
                /* Duplicate return node #8. Try simplifying control flow for better match */
                return 0;
            }
            goto loop_6;
        }
        return 1;
    }
    return 0;
}
