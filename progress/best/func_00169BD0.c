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
M2C_UNK func_0013C3B0(s32 *);                       /* extern */
s32 func_00190A50(s32);                             /* extern */

void func_00169BD0(void *arg0, s32 arg1, u32 arg2) {
    s32 *temp_19;
    s32 *temp_2_2;
    s32 *var_4;
    s32 *var_4_2;
    s32 *var_5;
    s32 *var_5_2;
    s32 temp_3;
    s32 temp_3_2;
    u32 temp_18;
    u32 temp_2;
    u32 temp_2_3;
    u32 temp_6;
    u32 var_16;

    temp_2 = M2C_FIELD(arg0, u32 *, 0x878);
    temp_18 = (arg2 < temp_2) ? arg2 : temp_2;
    temp_2_2 = func_0013C380(((u32) (temp_2 + 4) >> 2) * 0x10);
    if (temp_2_2 != NULL) {
        temp_19 = M2C_FIELD(arg0, s32 **, 0x870);
        var_16 = 0;
        if (temp_18 != 0) {
            var_5 = temp_2_2;
            var_4 = temp_19;
            do {
                temp_3 = *var_4;
                var_16 += 1;
                var_4 += 4;
                *var_5 = temp_3;
                var_5 += 4;
            } while (var_16 < temp_18);
        }
        temp_6 = M2C_FIELD(arg0, u32 *, 0x878);
        temp_2_2[var_16] = func_00190A50(arg1);
        if ((s32) var_16 < (s32) temp_6) {
            var_5_2 = (var_16 * 4) + temp_19;
            var_4_2 = &M2C_FIELD(&temp_2_2[var_16], s32 *, 4);
            do {
                temp_3_2 = *var_5_2;
                var_16 += 1;
                var_5_2 += 4;
                *var_4_2 = temp_3_2;
                var_4_2 += 4;
            } while ((s32) var_16 < (s32) temp_6);
        }
        if (temp_19 != NULL) {
            func_0013C3B0(temp_19);
        }
        temp_2_3 = M2C_FIELD(arg0, u32 *, 0x878);
        M2C_FIELD(arg0, s32 *, 0x890) = 1;
        M2C_FIELD(arg0, s32 **, 0x870) = temp_2_2;
        M2C_FIELD(arg0, u32 *, 0x878) = (u32) (temp_2_3 + 1);
        M2C_FIELD(arg0, u32 *, 0x874) = temp_2_3;
        M2C_FIELD(arg0, s32 *, 0x88C) = 1;
    }
}
