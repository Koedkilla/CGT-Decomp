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

s32 func_004ABC90(s32, void *);                     /* extern */
M2C_UNK func_004AF1A0(void *, s32);                 /* extern */
M2C_UNK func_004AF1B0(void *, s32);                 /* extern */

s32 func_004AF548(void *arg0, u32 *arg1, s32 arg2, s32 arg3, u8 *arg4, s32 arg5) {
    s32 temp_17;
    s32 temp_5;
    s32 var_19;
    s32 var_20;
    u32 temp_3;
    u32 var_18;
    u8 *var_21;
    void *temp_16;
    void *temp_17_2;

    temp_3 = *arg1;
    if ((u32) (temp_3 - 1) >= 4U) {
        return 0;
    }
    M2C_FIELD(arg0, u32 *, 0x250) = temp_3;
    var_18 = 0;
    if (*arg1 != 0) {
        var_21 = arg4;
        var_20 = arg3;
        var_19 = arg2;
        do {
            temp_5 = var_19;
            temp_17 = var_18 * 0x90;
            var_19 += 0x10;
            var_18 += 1;
            temp_16 = arg0 + (temp_17 + 0x10);
            func_004AF1A0(temp_16, temp_5);
            func_004AF1B0(temp_16, var_20);
            var_20 += 0x10;
            temp_17_2 = temp_17 + arg0 + 0x10;
            M2C_FIELD(temp_17_2, s64 *, 0x80) = (s64) ((M2C_FIELD(temp_17_2, s64 *, 0x80) & ~1) | (*var_21 & 1));
            var_21 += 4;
        } while (var_18 < (u32) *arg1);
    }
    return func_004ABC90(arg5, arg0) != 0;
}
