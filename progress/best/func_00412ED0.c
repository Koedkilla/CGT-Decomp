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

s32 func_00412ED0(void *arg0, s32 arg1, u32 *arg2) {
    u32 temp_7;
    u32 var_3;
    void *var_2;

    temp_7 = M2C_FIELD(arg0, u32 *, 0x24);
    var_3 = 0;
    if (temp_7 != 0) {
        var_2 = arg0;
loop_2:
        if (M2C_FIELD(var_2, u8 *, 0x20) != (arg1 & 0xFF)) {
            var_3 += 1;
            var_2 = arg0 + var_3;
            if (var_3 >= temp_7) {
                /* Duplicate return node #7. Try simplifying control flow for better match */
                return 0;
            }
            goto loop_2;
        }
        *arg2 = var_3;
        return 1;
    }
    return 0;
}
