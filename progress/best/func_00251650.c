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

s32 *func_00251650(void *arg0, s32 arg1) {
    s32 *var_4;
    s32 temp_6;
    s32 var_3;

    temp_6 = M2C_FIELD(arg0, s32 *, 0x64);
    var_3 = 0;
    if (temp_6 > 0) {
        var_4 = M2C_FIELD(arg0, s32 **, 0x60);
loop_2:
        var_3 += 1;
        if (*var_4 == arg1) {
            return var_4;
        }
        var_4 += 0x2C;
        if (var_3 >= temp_6) {
            /* Duplicate return node #5. Try simplifying control flow for better match */
            return NULL;
        }
        goto loop_2;
    }
    return NULL;
}
