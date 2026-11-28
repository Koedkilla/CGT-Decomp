/* machine draft (m2c), tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
/* M2C_S128: m2c spells 128-bit loads/stores (lq/sq) as s128; without a 128-bit type those drafts never compile */
#if defined(__GNUC__) && defined(__mips__)
typedef int s128 __attribute__((mode(TI)));
typedef unsigned int u128 __attribute__((mode(TI)));
#else
typedef struct { long long lo, hi; } s128;
typedef struct { unsigned long long lo, hi; } u128;
#endif
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_0016C5A0();               /* extern */
f32 func_0016C618();                   /* extern */
M2C_UNK func_0018D7F0();                     /* extern */

void func_0018D768(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, void *arg7, void *arg_sp0, void *arg_sp8) {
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
    s32 sp28;
    s32 sp2C;
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_3;
    s32 temp_5;
    s32 temp_lo;
    s32 var_30;
    s32 var_6;
    void *temp_16;
    void *temp_17;
    void *temp_3_2;
    void *temp_4;
    void *temp_5_2;
    void *var_19;
    void *var_20;
    void *var_21;
    void *var_22;

    var_21 = arg7;
    sp0 = arg2;
    sp4 = arg3;
    sp8 = arg4;
    spC = arg5;
    var_20 = arg_sp0;
    var_22 = arg_sp8;
    switch (arg1) {                                 /* irregular */
    case 1:
        var_30 = -1;
        sp10 = 1;
block_11:
        temp_2 = (s32) ((arg6 > -1) ? arg6 : (arg6 + 3)) >> 2;
        sp2C = spC + temp_2;
        sp20 = sp8 + temp_2;
        sp4 += var_30 * (spC * 2);
        temp_3 = (s32) (arg6 + ((u32) arg6 >> 0x1F)) >> 1;
        temp_2_2 = arg6 - temp_2;
        var_19 = var_22 + 0x20;
        sp28 = spC - temp_3;
        sp24 = spC - temp_2_2;
        sp1C = sp8 - temp_3;
        sp18 = sp8 - temp_2_2;
        sp14 = 0;
        do {
            temp_17 = var_21 + 0x20;
            temp_lo = (s32) (sp14 << 0xE) / 7;
            temp_5 = sp14 + 1;
            sp14 = temp_5;
            temp_18 = temp_lo - 0x4000;
            M2C_FIELD(temp_17, s16 *, -0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + (sp0 + (sp10 * M2C_BITWISE(s32, func_0016C618(temp_18, temp_5)))));
            M2C_FIELD(temp_17, s16 *, -0xE) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + (sp4 + (var_30 * M2C_BITWISE(s32, func_0016C5A0(temp_18, 7, sp10)))));
            M2C_FIELD(temp_17, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + (sp0 + (sp10 * M2C_BITWISE(s32, func_0016C618(temp_18, 7, sp4)))));
            temp_16 = var_20 + 0x20;
            M2C_FIELD(temp_17, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + (sp4 + (var_30 * M2C_BITWISE(s32, func_0016C5A0(temp_18, 7, sp10)))));
            M2C_FIELD(temp_16, s64 *, -0x20) = (s64) M2C_FIELD(var_21, s64 *, 0x20);
            M2C_FIELD(temp_16, s64 *, -0x18) = (s64) M2C_FIELD(temp_17, s64 *, 8);
            M2C_FIELD(temp_16, s64 *, -0x10) = (s64) M2C_FIELD(temp_17, s16 *, 0x10);
            M2C_FIELD(temp_16, s64 *, -8) = (s64) M2C_FIELD(temp_17, s64 *, 0x18);
            var_21 += 0x40;
            M2C_FIELD(temp_16, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + (sp0 + (sp10 * M2C_BITWISE(s32, func_0016C618(temp_18, 7, sp4)))));
            M2C_FIELD(temp_16, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + (sp4 + (var_30 * M2C_BITWISE(s32, func_0016C5A0(temp_18, 7, sp10)))));
            M2C_FIELD(var_19, s64 *, -0x20) = (s64) M2C_FIELD(var_20, s64 *, 0x20);
            M2C_FIELD(var_19, s64 *, -0x18) = (s64) M2C_FIELD(temp_16, s64 *, 8);
            M2C_FIELD(var_19, s64 *, -0x10) = (s64) M2C_FIELD(temp_16, s16 *, 0x10);
            M2C_FIELD(var_19, s64 *, -8) = (s64) M2C_FIELD(temp_16, s64 *, 0x18);
            var_20 += 0x40;
            M2C_FIELD(var_19, s16 *, 0x10) = (s16) (M2C_FIELD(arg0, u16 *, 0x4DC) + (sp0 + (sp10 * M2C_BITWISE(s32, func_0016C618(temp_18, 7, sp4)))));
            var_22 += 0x40;
            M2C_FIELD(var_19, s16 *, 0x12) = (s16) (M2C_FIELD(arg0, u16 *, 0x4E0) + (sp4 + (var_30 * M2C_BITWISE(s32, func_0016C5A0(temp_18, 7, sp10)))));
            var_19 += 0x40;
        } while (sp14 < 8);
        temp_5_2 = var_21 - 0x20;
        temp_4 = var_20 - 0x20;
        temp_3_2 = var_22 - 0x20;
        var_6 = 1;
        do {
            var_6 -= 1;
            M2C_FIELD(var_21, s64 *, 0) = (s64) M2C_FIELD(temp_5_2, s64 *, 0);
            M2C_FIELD(var_21, s64 *, 8) = (s64) M2C_FIELD(temp_5_2, s64 *, 8);
            M2C_FIELD(var_21, s64 *, 0x10) = (s64) M2C_FIELD(temp_5_2, s64 *, 0x10);
            M2C_FIELD(var_21, s64 *, 0x18) = (s64) M2C_FIELD(temp_5_2, s64 *, 0x18);
            var_21 += 0x20;
            M2C_FIELD(var_20, s64 *, 0) = (s64) M2C_FIELD(temp_4, s64 *, 0);
            M2C_FIELD(var_20, s64 *, 8) = (s64) M2C_FIELD(temp_4, s64 *, 8);
            M2C_FIELD(var_20, s64 *, 0x10) = (s64) M2C_FIELD(temp_4, s64 *, 0x10);
            M2C_FIELD(var_20, s64 *, 0x18) = (s64) M2C_FIELD(temp_4, s64 *, 0x18);
            var_20 += 0x20;
            M2C_FIELD(var_22, s64 *, 0) = (s64) M2C_FIELD(temp_3_2, s64 *, 0);
            M2C_FIELD(var_22, s64 *, 8) = (s64) M2C_FIELD(temp_3_2, s64 *, 8);
            M2C_FIELD(var_22, s64 *, 0x10) = (s64) M2C_FIELD(temp_3_2, s64 *, 0x10);
            M2C_FIELD(var_22, s64 *, 0x18) = (s64) M2C_FIELD(temp_3_2, s64 *, 0x18);
            var_22 += 0x20;
        } while (var_6 >= 0);
        return;
    case 2:
        var_30 = 1;
        sp10 = -1;
        goto block_11;
    default:
        var_30 = -1;
        sp10 = -1;
        goto block_11;
    case 3:
        func_0018D7F0(-1);
        return;
    }
}
