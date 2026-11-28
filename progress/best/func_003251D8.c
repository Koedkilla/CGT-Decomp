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

s32 func_003251D8(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_3;
    s32 temp_3_2;
    s32 var_2;
    s32 var_4;
    void *temp_6;

    temp_6 = M2C_FIELD(arg0, s32 *, 8) + (arg2 * 0x210);
    temp_3_2 = M2C_FIELD(temp_6, s32 *, 0x1C0);
    var_4 = 0;
    if (temp_3_2 > 0) {
        var_2 = 0 * 4;
loop_2:
        var_4 += 1;
        if (M2C_FIELD((temp_6 + var_2), s32 *, 0x1C4) == arg1) {
            return -1;
        }
        var_2 = var_4 * 4;
        if (var_4 >= temp_3_2) {
            /* Duplicate return node #6. Try simplifying control flow for better match */
            temp_3 = M2C_FIELD(temp_6, s32 *, 0x1C0) + 1;
            M2C_FIELD((temp_6 + (M2C_FIELD(temp_6, s32 *, 0x1C0) * 4)), s32 *, 0x1C4) = arg1;
            M2C_FIELD(temp_6, s32 *, 0x1C0) = temp_3;
            M2C_FIELD(temp_6, s32 *, 4) = (s32) ((M2C_FIELD(temp_6, s32 *, 4) | 0x2000) & 0xFFFFEFFF);
            return temp_3 - 1;
        }
        goto loop_2;
    }
    temp_3 = M2C_FIELD(temp_6, s32 *, 0x1C0) + 1;
    M2C_FIELD((temp_6 + (M2C_FIELD(temp_6, s32 *, 0x1C0) * 4)), s32 *, 0x1C4) = arg1;
    M2C_FIELD(temp_6, s32 *, 0x1C0) = temp_3;
    M2C_FIELD(temp_6, s32 *, 4) = (s32) ((M2C_FIELD(temp_6, s32 *, 4) | 0x2000) & 0xFFFFEFFF);
    return temp_3 - 1;
}
