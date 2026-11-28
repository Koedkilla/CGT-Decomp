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

s32 func_0013FC90(void *arg0, s32 arg1) {
    u32 temp_6;
    u32 var_3;
    void *var_4;

    var_4 = arg0;
    temp_6 = M2C_FIELD(var_4, u32 *, 0x78);
    var_3 = 0;
    if (temp_6 != 0) {
loop_2:
        if ((arg1 == M2C_FIELD(var_4, s32 *, 4)) || (var_3 += 1, (arg1 == M2C_FIELD(var_4, s32 *, 8)))) {
            return M2C_FIELD(var_4, s32 *, 0);
        }
        var_4 += 0xC;
        if (var_3 >= temp_6) {
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return -1;
        }
        goto loop_2;
    }
    return -1;
}
