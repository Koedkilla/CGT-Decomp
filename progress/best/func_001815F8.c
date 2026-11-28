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

f32 func_0016C5A0(s32, M2C_UNK, s32);               /* extern */
f32 func_0016C618(s32, s32, s32);                   /* extern */

void func_001815F8(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, void *arg7, void *arg_sp0, s32 arg_sp8) {
    s32 sp0;
    s32 sp4;
    s32 sp8;
    s32 spC;
    s32 sp10;
    s32 sp14;
    s32 sp18;
    s32 sp1C;
    s32 sp20;
    s32 sp24;
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_4;
    s32 temp_6;
    s32 temp_lo;
    s32 var_5;
    void *temp_16;
    void *temp_17;
    void *var_19;
    void *var_21;
    void *var_22;

    var_22 = arg7;
    sp0 = arg2;
    sp4 = arg3;
    var_21 = arg_sp0;
    sp8 = 0x4000;
    if (arg1 != 0) {
        sp8 = ((arg1 ^ 1) == 0) ? -0x4000 : sp8;
    }
    temp_2 = (s32) ((arg6 > -1) ? arg6 : (arg6 + 3)) >> 2;
    temp_4 = (s32) (arg6 + ((u32) arg6 >> 0x1F)) >> 1;
    temp_2_2 = arg6 - temp_2;
    sp1C = arg5 - temp_2;
    var_5 = arg5 + temp_2_2;
    sp18 = arg4 + temp_2_2;
    sp10 = arg4 - temp_2;
    sp20 = arg5 + temp_4;
    var_19 = arg_sp8 + 0x20;
    sp24 = var_5;
    sp14 = arg4 + temp_4;
    spC = 0;
    do {
        temp_17 = var_22 + 0x20;
        temp_lo = (s32) (spC << 0xF) / 11;
        temp_6 = spC + 1;
        spC = temp_6;
        temp_18 = sp8 + temp_lo;
        M2C_FIELD(temp_17, s16 *, -0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + (sp0 + M2C_BITWISE(s32, func_0016C618(temp_18, var_5, temp_6))));
        M2C_FIELD(temp_17, s16 *, -0xE) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + (sp4 + M2C_BITWISE(s32, func_0016C5A0(temp_18, 0xB, sp0))));
        M2C_FIELD(temp_17, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + (sp0 + M2C_BITWISE(s32, func_0016C618(temp_18, 0xB, sp4))));
        temp_16 = var_21 + 0x20;
        M2C_FIELD(temp_17, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + (sp4 + M2C_BITWISE(s32, func_0016C5A0(temp_18, 0xB, sp0))));
        M2C_FIELD(temp_16, s64 *, -0x20) = (s64) M2C_FIELD(var_22, s64 *, 0x20);
        M2C_FIELD(temp_16, s64 *, -0x18) = (s64) M2C_FIELD(temp_17, s64 *, 8);
        M2C_FIELD(temp_16, s64 *, -0x10) = (s64) M2C_FIELD(temp_17, s16 *, 0x10);
        M2C_FIELD(temp_16, s64 *, -8) = (s64) M2C_FIELD(temp_17, s64 *, 0x18);
        var_22 += 0x40;
        M2C_FIELD(temp_16, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + (sp0 + M2C_BITWISE(s32, func_0016C618(temp_18, 0xB, sp4))));
        M2C_FIELD(temp_16, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + (sp4 + M2C_BITWISE(s32, func_0016C5A0(temp_18, 0xB, sp0))));
        M2C_FIELD(var_19, s64 *, -0x20) = (s64) M2C_FIELD(var_21, s64 *, 0x20);
        M2C_FIELD(var_19, s64 *, -0x18) = (s64) M2C_FIELD(temp_16, s64 *, 8);
        M2C_FIELD(var_19, s64 *, -0x10) = (s64) M2C_FIELD(temp_16, s16 *, 0x10);
        M2C_FIELD(var_19, s64 *, -8) = (s64) M2C_FIELD(temp_16, s64 *, 0x18);
        var_21 += 0x40;
        M2C_FIELD(var_19, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + (sp0 + M2C_BITWISE(s32, func_0016C618(temp_18, 0xB, sp4))));
        var_5 = sp4;
        M2C_FIELD(var_19, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + (var_5 + M2C_BITWISE(s32, func_0016C5A0(temp_18, 0xB, sp0))));
        var_19 += 0x40;
    } while (spC < 0xC);
}
