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

M2C_UNK func_003769A0(void *);                      /* extern */
s32 func_00376AD8(void *);                          /* extern */
s32 func_00376CE0(void *, s32);                     /* extern */
M2C_UNK func_00376D38(void *, s32);                 /* extern */
M2C_UNK func_00378EB8();                            /* extern */
M2C_UNK func_004C71CC(s32, s32, u32);               /* extern */

u32 func_00376AF0(void *arg0, s32 arg1, u32 arg2, u32 arg3) {
    s32 temp_16;
    s32 temp_16_2;
    s32 temp_16_3;
    s32 temp_4;
    s32 temp_4_2;
    s32 var_18_2;
    s32 var_20;
    s32 var_21_2;
    s32 var_22;
    s32 var_3;
    u32 var_18;
    u32 var_21;
    u32 var_23;

    var_20 = arg1;
    var_23 = 0;
    func_00378EB8();
    var_21 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x40) & 0x40) {
        var_18 = 0;
        if (arg3 != 0) {
            var_3 = M2C_FIELD(arg0, s32 *, 0x28);
loop_8:
            if ((u32) (M2C_FIELD(arg0, s32 *, 0x2C) - var_3) >= arg2) {
                temp_4 = var_20;
                if (var_20 != 0) {
                    var_20 += arg2;
                    func_004C71CC(temp_4, M2C_FIELD(arg0, s32 *, 0x3C) + M2C_FIELD(arg0, s32 *, 0x28), arg2);
                }
                var_18 += 1;
                var_21 += 1;
                var_3 = M2C_FIELD(arg0, s32 *, 0x28) + arg2;
                M2C_FIELD(arg0, s32 *, 0x28) = var_3;
                if (var_18 < arg3) {
                    goto loop_8;
                }
            }
        }
        return var_21;
    }
    var_22 = arg2 * arg3;
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        func_003769A0(arg0);
        var_21_2 = M2C_FIELD(arg0, s32 *, 0x2C) - M2C_FIELD(arg0, s32 *, 0x28);
        if ((var_22 > 0) && (var_21_2 != 0)) {
loop_13:
            var_18_2 = func_00376CE0(arg0, M2C_FIELD(arg0, s32 *, 0x20) + M2C_FIELD(arg0, s32 *, 0x28));
            if (var_18_2 < 0) {
                func_00376D38(arg0, M2C_FIELD(arg0, s32 *, 0x20) + M2C_FIELD(arg0, s32 *, 0x28));
                var_18_2 = func_00376CE0(arg0, M2C_FIELD(arg0, s32 *, 0x20) + M2C_FIELD(arg0, s32 *, 0x28));
            }
            temp_16 = func_00376AD8(arg0) - var_18_2;
            temp_16_2 = (var_21_2 < temp_16) ? var_21_2 : temp_16;
            temp_16_3 = (var_22 < temp_16_2) ? var_22 : temp_16_2;
            if (temp_16_3 != 0) {
                temp_4_2 = var_20;
                if (var_20 != 0) {
                    var_20 += temp_16_3;
                    func_004C71CC(temp_4_2, M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x14) * 4)), s32 *, 8) + var_18_2, (u32) temp_16_3);
                }
                var_23 += temp_16_3;
                var_22 -= temp_16_3;
                var_21_2 -= temp_16_3;
                M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) + temp_16_3);
                if ((var_22 > 0) && (var_21_2 != 0)) {
                    goto loop_13;
                }
            }
        }
        if (arg2 != 0) {
            return var_23 / arg2;
        }
        /* Duplicate return node #23. Try simplifying control flow for better match */
        return 0U;
    }
    return 0U;
}
