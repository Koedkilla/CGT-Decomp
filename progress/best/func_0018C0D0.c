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

f32 func_0016C5A0(s32, s32);                        /* extern */
f32 func_0016C618(s32, s32);                        /* extern */

void func_0018C0D0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, void *arg6) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 temp_21;
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_lo;
    s32 var_20;
    s32 var_23;
    s32 var_4;
    s32 var_5;
    void *temp_18;
    void *temp_18_2;
    void *var_18;

    sp0 = arg5;
    if (arg1 != 1) {
        if (arg1 < 2) {
            goto block_10;
        }
        if (arg1 != 2) {
            var_20 = 1;
            if (arg1 != 3) {
block_10:
                sp4 = -1;
                var_20 = -1;
                var_4 = M2C_FIELD(arg0, s32 *, 0x5ED4) == 0;
            } else {
                sp4 = 1;
                var_4 = (M2C_FIELD(arg0, s32 *, 0x5ED8) != 0) ? 0 : 1;
            }
        } else {
            var_20 = 1;
            sp4 = -1;
            var_4 = (M2C_FIELD(arg0, s32 *, 0x5ED8) != 0) ? 0 : 1;
        }
    } else {
        var_20 = -1;
        sp4 = 1;
        var_4 = (M2C_FIELD(arg0, s32 *, 0x5ED4) != 0) ? 0 : sp4;
    }
    if (var_4 != 0) {
        temp_4 = M2C_FIELD(arg0, s32 *, 0x5ED0);
        var_4 = (s32) ((temp_4 > -1) ? temp_4 : (temp_4 + 3)) >> 2;
    }
    var_23 = 0;
    temp_4_2 = sp0 + var_4;
    var_5 = arg4 * 2;
    sp8 = temp_4_2;
    temp_4_3 = (var_20 * temp_4_2) + arg3;
    M2C_FIELD(arg6, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + ((sp4 * arg4) + arg2));
    M2C_FIELD(arg6, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + temp_4_3);
    temp_18 = arg6 + 0x20;
    M2C_FIELD(temp_18, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + arg2);
    M2C_FIELD(temp_18, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + temp_4_3);
    temp_18_2 = temp_18 + 0x20;
    M2C_FIELD(temp_18_2, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + arg2);
    temp_21 = (sp4 * var_5) + arg2;
    M2C_FIELD(temp_18_2, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + arg3);
    var_18 = temp_18_2 + 0x20;
    do {
        temp_lo = (s32) (var_23 << 0xE) / 7;
        var_23 += 1;
        M2C_FIELD(var_18, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + (temp_21 - (sp4 * M2C_BITWISE(s32, func_0016C618(temp_lo, var_5)))));
        var_5 = var_20 * M2C_BITWISE(s32, func_0016C5A0(temp_lo, sp4));
        M2C_FIELD(var_18, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + (var_5 + arg3));
        var_18 += 0x20;
    } while (var_23 < 8);
    M2C_FIELD(var_18, u16 *, 0x10) = (u16) M2C_FIELD(var_18, u16 *, -0x10);
    M2C_FIELD(var_18, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + ((var_20 * sp8) + arg3));
}
