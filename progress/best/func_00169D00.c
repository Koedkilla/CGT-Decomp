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

s32 *func_0013C380(s32);                            /* extern */
M2C_UNK func_0013C3B0(s32 *, u32);                  /* extern */
s32 func_00190A50(s32);                             /* extern */

void func_00169D00(void *arg0, s32 *arg1, u32 arg2, u32 arg3) {
    s32 *temp_22;
    s32 *temp_2_2;
    s32 *var_17;
    s32 *var_18;
    s32 *var_3;
    s32 *var_4;
    s32 *var_4_2;
    s32 *var_5;
    s32 temp_2_3;
    s32 temp_3;
    s32 temp_4;
    s32 var_16_2;
    u32 temp_17;
    u32 temp_2;
    u32 temp_2_4;
    u32 temp_5;
    u32 var_16;
    u32 var_19;
    u32 var_21;

    var_18 = arg1;
    temp_2 = M2C_FIELD(arg0, u32 *, 0x878);
    temp_17 = (arg3 < temp_2) ? arg3 : temp_2;
    temp_2_2 = func_0013C380(((u32) (temp_2 + arg2 + 3) >> 2) * 0x10);
    if (temp_2_2 != NULL) {
        temp_22 = M2C_FIELD(arg0, s32 **, 0x870);
        var_16 = 0;
        if (temp_17 != 0) {
            var_5 = temp_2_2;
            var_4 = temp_22;
            do {
                temp_3 = *var_4;
                var_16 += 1;
                var_4 += 4;
                *var_5 = temp_3;
                var_5 += 4;
            } while (var_16 < temp_17);
        }
        var_21 = var_16;
        var_19 = 0;
        if (arg2 != 0) {
            var_17 = &temp_2_2[var_16];
            do {
                temp_4 = *var_18;
                var_19 += 1;
                var_21 += 1;
                var_18 += 4;
                *var_17 = func_00190A50(temp_4);
                var_17 += 4;
            } while (var_19 < arg2);
        }
        temp_5 = M2C_FIELD(arg0, u32 *, 0x878);
        if ((s32) var_16 < (s32) temp_5) {
            var_4_2 = &temp_2_2[var_21];
            var_3 = (var_16 * 4) + temp_22;
            var_16_2 = temp_5 - var_16;
            do {
                temp_2_3 = *var_3;
                var_16_2 -= 1;
                var_3 += 4;
                *var_4_2 = temp_2_3;
                var_4_2 += 4;
            } while (var_16_2 != 0);
        }
        if (temp_22 != NULL) {
            func_0013C3B0(temp_22, temp_5);
        }
        M2C_FIELD(arg0, s32 *, 0x890) = 1;
        temp_2_4 = M2C_FIELD(arg0, u32 *, 0x878) + arg2;
        M2C_FIELD(arg0, s32 **, 0x870) = temp_2_2;
        M2C_FIELD(arg0, u32 *, 0x874) = temp_2_4;
        M2C_FIELD(arg0, u32 *, 0x878) = temp_2_4;
        M2C_FIELD(arg0, s32 *, 0x88C) = 1;
    }
}
