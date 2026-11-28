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

s32 func_001B1AA8(void *arg0, s32 arg1) {
    s32 *var_3;
    s32 *var_4;
    u32 temp_3;
    u32 var_6;
    u32 var_9;
    void *temp_2;
    void *var_7;

    temp_3 = M2C_FIELD(arg0, u32 *, 0x44);
    var_9 = 0;
    if (temp_3 != 0) {
        temp_2 = M2C_FIELD(arg0, void **, 0x34);
        var_7 = temp_2;
        var_4 = temp_2 + 0x10;
loop_2:
        var_6 = 0;
        if (*var_4 != 0) {
            var_3 = M2C_FIELD(var_7, s32 **, 0x24);
loop_4:
            var_6 += 1;
            if (arg1 == *var_3) {
                return 1;
            }
            var_3 += 4;
            if (var_6 >= (u32) M2C_FIELD(var_7, u32 *, 0x10)) {
                goto block_7;
            }
            goto loop_4;
        }
block_7:
        var_9 += 1;
        var_4 += 0x50;
        var_7 += 0x50;
        if (var_9 >= temp_3) {
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return 0;
        }
        goto loop_2;
    }
    return 0;
}
