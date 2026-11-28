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

void *func_00343368(void *arg0) {
    s32 temp_5;
    u32 temp_2;
    u32 temp_3;
    u32 temp_5_2;
    u32 var_8;
    void *var_7;

    temp_5 = M2C_FIELD(arg0, s32 *, 0);
    var_8 = 0;
    if (temp_5 == 0) {
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return NULL;
    }
    var_7 = (M2C_FIELD(arg0, u32 *, 4) * 0xE0) + temp_5;
    if (M2C_FIELD(var_7, s32 *, 0xCC) != 0x64) {
        if (M2C_FIELD(arg0, u32 *, 8) != 0) {
loop_4:
            temp_2 = M2C_FIELD(arg0, u32 *, 4) + 1;
            M2C_FIELD(arg0, u32 *, 4) = temp_2;
            if (temp_2 >= M2C_FIELD(arg0, u32 *, 8)) {
                M2C_FIELD(arg0, u32 *, 4) = 0U;
            }
            var_7 = M2C_FIELD(arg0, s32 *, 0) + (M2C_FIELD(arg0, u32 *, 4) * 0xE0);
            var_8 += 1;
            if ((M2C_FIELD(var_7, s32 *, 0xCC) != 0x64) && (var_8 < (u32) M2C_FIELD(arg0, u32 *, 8))) {
                goto loop_4;
            }
            goto block_8;
        }
        /* Duplicate return node #1. Try simplifying control flow for better match */
        return NULL;
    }
block_8:
    temp_5_2 = M2C_FIELD(arg0, u32 *, 8);
    if (var_8 < temp_5_2) {
        temp_3 = M2C_FIELD(arg0, u32 *, 4) + 1;
        M2C_FIELD(arg0, u32 *, 4) = temp_3;
        M2C_FIELD(arg0, u32 *, 4) = (u32) (temp_3 % temp_5_2);
        return var_7;
    }
    return NULL;
}
