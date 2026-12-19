/* machine draft (m2c) for ee-gcc-2.9-991111 -O2 -G0, tried by autopilot */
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

s64 func_00297150(s32, s32, s32, M2C_UNK);          /* extern */
s32 func_0036F060(s32, s32, s32, s32 *, s32, s32);  /* extern */
s32 func_0036F110(s32, s32);                        /* extern */
s32 func_00374F68(M2C_UNK *, s32, s32);             /* extern */
extern M2C_UNK D_006465E8;

s32 func_0036EF18(s32 arg0, s32 arg1, s32 arg2, s32 *arg3, s32 *arg4, s32 arg5, s32 arg6) {
    s32 temp_16;
    s32 var_20;
    s32 var_21;
    s32 var_2;
    u32 var_17;
    u32 var_3;

    var_20 = 0;
    if (*arg4 != 0) {
        var_21 = 0;
        if (func_00374F68(&D_006465E8, arg5, arg6) == 0) {
            return 0;
        }
        var_17 = 0;
loop_4:
        if (var_17 < 3U) {
            temp_16 = var_17 * 0x534;
            if (func_0036F110(temp_16 + arg0 + 0x30EC, arg1) != 1) {
                var_17 += 1;
                goto loop_4;
            }
            var_21 = 1;
            var_20 = ((((s64) (func_00297150(M2C_FIELD((arg0 + temp_16), s32 *, 0x30E8), arg2, *arg3, 0) << 0x20) >> 0x20) ^ *arg3) != 0) ? 0 : 1;
        }
        var_2 = var_20;
        if (var_21 == 0) {
            var_3 = 1;
            do {
                var_3 += 1;
            } while (var_3 < 3U);
            goto block_14;
        }
        /* Duplicate return node #15. Try simplifying control flow for better match */
        return var_2;
    }
    var_20 = func_0036F060(arg0, arg1, arg2, arg3, arg5, arg6);
block_14:
    var_2 = var_20;
    return var_2;
}
