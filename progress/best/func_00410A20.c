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

u32 func_00410A20(void *arg0, s32 arg1) {
    s32 var_2;
    u32 var_6;
    u8 temp_7;
    void *temp_3;

    temp_7 = M2C_FIELD(arg0, u8 *, 4);
    var_6 = 0;
    if (temp_7 != 0) {
loop_2:
        temp_3 = (var_6 * 0x150) + M2C_FIELD(arg0, s32 *, 8);
        var_2 = var_6 + 1;
        if (M2C_FIELD(temp_3, s32 *, 4) & 2) {
            var_2 = var_6 + 1;
            if (M2C_FIELD(temp_3, s32 *, 0) == arg1) {
                return var_6;
            }
        }
        var_6 = var_2 & 0xFF;
        if (var_6 >= temp_7) {
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return 0xFFU;
        }
        goto loop_2;
    }
    return 0xFFU;
}
