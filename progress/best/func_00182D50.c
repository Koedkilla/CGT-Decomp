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

f32 func_0016C5A0(s32, s16, void *, void *, s32, s32); /* extern */
f32 func_0016C618(s32);                             /* extern */

void func_00182D50(void *arg0) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    f32 temp_3_2;
    f32 temp_5;
    f32 temp_f0;
    f32 temp_f20;
    s32 temp_16;
    s32 temp_18;
    s32 temp_19;
    s32 temp_19_2;
    s32 temp_20;
    s32 temp_20_2;
    s32 temp_21;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_30;
    s32 temp_3;
    s32 temp_8;
    s32 temp_8_2;
    s32 temp_lo;
    s32 var_5;
    s32 var_6;
    s32 var_7;
    s32 var_9;
    s64 temp_2_3;
    s64 temp_2_4;
    void *temp_4;
    void *var_17;
    void *var_22;
    void *var_23;

    sp14 = 0;
    sp0 = (s32) M2C_FIELD(arg0, s32 *, 0x5AC) >> 1;
    temp_30 = (s32) M2C_FIELD(arg0, s32 *, 0x5B0) >> 1;
    temp_2 = M2C_FIELD(arg0, s32 *, 0x920);
    temp_20 = temp_30 - temp_2;
    temp_19 = sp0 - temp_2;
    temp_19_2 = (temp_19 <= -1) ? 0 : temp_19;
    temp_20_2 = (temp_20 <= -1) ? 0 : temp_20;
    var_7 = sp0 - temp_19_2;
    temp_8 = temp_30 - temp_20_2;
    temp_2_2 = var_7 * 3;
    temp_3 = temp_8 * 3;
    temp_16 = M2C_FIELD(arg0, s32 *, 0x5D4);
    var_5 = sp0;
    var_9 = temp_19_2 + ((s32) ((temp_2_2 > -1) ? temp_2_2 : (temp_2_2 + 3)) >> 2);
    var_6 = temp_20_2 + ((s32) ((temp_3 > -1) ? temp_3 : (temp_3 + 3)) >> 2);
    temp_4 = arg0 + ((M2C_FIELD(arg0, s32 *, 0x4EC) * 0x1C60) + 0x970);
    sp4 = temp_19_2 + ((s32) ((var_7 > -1) ? var_7 : (var_7 + 3)) >> 2);
    spC = temp_20_2 + ((s32) ((temp_8 > -1) ? temp_8 : (temp_8 + 3)) >> 2);
    temp_21 = M2C_FIELD(arg0, s32 *, 0x5A0) + temp_16 + var_5 + M2C_FIELD(arg0, s32 *, 0x4DC);
    sp8 = var_9;
    temp_18 = M2C_FIELD(arg0, s32 *, 0x5A4) + temp_16 + temp_30 + M2C_FIELD(arg0, s32 *, 0x4E0);
    sp10 = var_6;
    var_17 = temp_4 + 0x1330;
    var_23 = temp_4 + 0x70;
    var_22 = temp_4 + 0x9C0;
    do {
        temp_lo = (s32) (sp14 << 0x10) / 36;
        temp_8_2 = sp14 + 1;
        sp14 = temp_8_2;
        temp_f20 = func_0016C5A0(temp_lo, (s16) var_5, (void *) var_6, (void *) var_7, temp_8_2, var_9);
        temp_f0 = func_0016C618(temp_lo);
        var_6 = (s32) (var_23 + 0x20);
        var_9 = sp14 < 0x25;
        var_7 = (s32) (var_22 + 0x20);
        temp_3_2 = (f32) temp_19_2 * temp_f0;
        temp_5 = (f32) sp4 * temp_f0;
        M2C_FIELD(var_6, s16 *, -0x10) = (s16) (temp_21 + M2C_ERROR(/* Read from unset register $f5 */));
        M2C_FIELD(var_6, s16 *, -0xE) = (s16) (temp_18 + M2C_BITWISE(s32, temp_3_2));
        M2C_FIELD(var_6, s16 *, 0x10) = (s16) (temp_21 + M2C_BITWISE(s32, ((f32) temp_20_2 * temp_f20)));
        M2C_FIELD(var_6, s16 *, 0x12) = (s16) (temp_18 + M2C_BITWISE(s32, temp_5));
        temp_2_3 = M2C_FIELD(var_23, s64 *, 0x20);
        var_23 += 0x40;
        M2C_FIELD(var_7, s64 *, -0x20) = temp_2_3;
        M2C_FIELD(var_7, s64 *, -0x18) = (s64) M2C_FIELD(var_6, s64 *, 8);
        M2C_FIELD(var_7, s64 *, -0x10) = (s64) M2C_FIELD(var_6, s16 *, 0x10);
        var_5 = temp_21 + M2C_BITWISE(s32, temp_f0);
        M2C_FIELD(var_7, s16 *, 0x10) = (s16) (temp_21 + M2C_ERROR(/* Read from unset register $f5 */));
        M2C_FIELD(var_7, s16 *, 0x12) = (s16) (temp_18 + M2C_BITWISE(s32, ((f32) sp8 * temp_f0)));
        M2C_FIELD(var_7, s64 *, -8) = (s64) M2C_FIELD(var_6, s64 *, 0x18);
        temp_2_4 = M2C_FIELD(var_22, s64 *, 0x20);
        var_22 += 0x40;
        M2C_FIELD(var_17, s64 *, -0x20) = temp_2_4;
        M2C_FIELD(var_17, s64 *, -0x18) = (s64) M2C_FIELD(var_7, s64 *, 8);
        M2C_FIELD(var_17, s64 *, -0x10) = (s64) M2C_FIELD(var_7, s16 *, 0x10);
        M2C_FIELD(var_17, s16 *, 0x10) = (s16) var_5;
        M2C_FIELD(var_17, s64 *, -8) = (s64) M2C_FIELD(var_7, s64 *, 0x18);
        M2C_FIELD(var_17, s16 *, 0x12) = (s16) (temp_18 + M2C_BITWISE(s32, temp_f0));
        var_17 += 0x40;
    } while (var_9 != 0);
}
