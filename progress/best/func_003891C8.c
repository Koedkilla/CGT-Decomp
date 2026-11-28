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

u32 func_003891C8(void *arg0, s32 arg1) {
    u16 temp_4;
    u32 var_3;

    if (arg1 != 0) {
        temp_4 = M2C_FIELD(arg0, u16 *, 2);
        var_3 = 0;
        if (temp_4 != 0) {
loop_3:
            if (M2C_FIELD(((var_3 * 0x30) + arg0), s32 *, 0x140) == arg1) {
                return var_3;
            }
            var_3 = (var_3 + 1) & 0xFFFF;
            if (var_3 >= temp_4) {
                /* Duplicate return node #6. Try simplifying control flow for better match */
                return 0xFFFFU;
            }
            goto loop_3;
        }
    }
    return 0xFFFFU;
}
