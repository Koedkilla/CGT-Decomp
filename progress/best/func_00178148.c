/* machine draft (m2c) for ee-gcc-2.9-991111 -Os -G0 -B/root/.cache/decompnet/toolchains/1bf1e43b28ef44c852a195e2/ee-gcc-2.96/ee/bin/, tried by autopilot */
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

s32 func_00178E10(void *);                          /* extern */
M2C_UNK func_0017A410(void *);                      /* extern */
M2C_UNK func_0017A8F0(s32, s32, M2C_UNK, s32, s32, s32); /* extern */
s32 func_0017A980(void *, s32);                     /* extern */
M2C_UNK func_0017ABF0(void *);                      /* extern */
M2C_UNK func_0017AE98(void *);                      /* extern */

s32 func_00178148(void *arg0) {
    s32 *var_3_2;
    s32 temp_17;
    s32 temp_2;
    s32 temp_3;
    s32 temp_5;
    s32 temp_8;
    s32 temp_9;
    s32 var_17;
    s32 var_2;
    s32 var_3;

    if (arg0 != NULL) {
        if (func_00178E10(arg0) == 0) {
            temp_2 = M2C_FIELD(arg0, s32 *, 0xB8C);
            if (temp_2 > 0) {
                temp_3 = M2C_FIELD(arg0, s32 *, 0xBF0);
                if (temp_3 <= 0) {
                    M2C_FIELD(arg0, s32 *, 0xB8C) = 0;
                    M2C_FIELD(arg0, s32 *, 0xBF0) = 0;
                    return 0;
                }
                if (temp_3 < temp_2) {
                    M2C_FIELD(arg0, s32 *, 0xB8C) = temp_3;
                }
                temp_8 = M2C_FIELD(arg0, s32 *, 0xB8C);
                temp_9 = M2C_FIELD(arg0, s32 *, 0xB80);
                if (func_0017A980(arg0, M2C_FIELD(arg0, s32 *, 0xB8C) - 1) != 0) {
                    temp_5 = temp_8 * 0x24;
                    func_0017A8F0(temp_9 + (temp_5 - 0x24), temp_9 + temp_5, 0x24, M2C_FIELD(arg0, s32 *, 0xBF0) - temp_8, temp_8, temp_9);
                    var_2 = M2C_FIELD(arg0, s32 *, 0xBF0) - 1;
                    var_3 = M2C_FIELD(arg0, s32 *, 0xB8C) - 1;
                } else {
                    var_17 = 0;
                    var_3_2 = ((temp_8 - 1) * 0x24) + temp_9;
loop_14:
                    if ((u32) (*var_3_2 - 0x80) < 0x40U) {
                        var_3_2 -= 0x24;
                        var_17 += 1;
                        goto loop_14;
                    }
                    temp_17 = var_17 + 1;
                    func_0017A8F0(((temp_8 - temp_17) * 0x24) + temp_9, (temp_8 * 0x24) + temp_9, 0x24, M2C_FIELD(arg0, s32 *, 0xBF0) - temp_8, temp_8, temp_9);
                    var_2 = M2C_FIELD(arg0, s32 *, 0xBF0) - temp_17;
                    var_3 = M2C_FIELD(arg0, s32 *, 0xB8C) - temp_17;
                }
                M2C_FIELD(arg0, s32 *, 0xBF0) = var_2;
                M2C_FIELD(arg0, s32 *, 0xB8C) = var_3;
                func_0017A410(arg0);
                func_0017AE98(arg0);
                M2C_FIELD(arg0, s32 *, 0x98) = 2;
                func_0017ABF0(arg0);
                /* Duplicate return node #17. Try simplifying control flow for better match */
                return 1;
            }
            goto block_5;
        }
        return 1;
    }
block_5:
    return 0;
}
