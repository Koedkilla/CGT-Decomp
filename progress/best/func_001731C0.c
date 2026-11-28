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

static s32 m2c_sp[64];
s32 func_0016B5D0();                     /* extern */
M2C_UNK func_0016C7F8();         /* extern */
M2C_UNK func_00173580();                      /* extern */
extern M2C_UNK func_00332C90;

s32 func_001731C0(void *arg0, void *arg1, void *arg2) {
    M2C_UNK sp8;
    M2C_UNK sp140;
    M2C_UNK sp280;
    s32 *temp_4;
    s32 *temp_4_2;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 temp_2_4;
    s32 temp_3;
    s32 temp_3_10;
    s32 temp_3_5;
    s32 temp_3_7;
    s32 temp_6;
    s32 temp_6_2;
    s32 temp_6_3;
    s32 var_17;
    s32 var_21;
    s32 var_22;
    s32 var_23;
    s32 var_30;
    s64 *temp_3_4;
    s64 *temp_3_9;
    void *temp_19;
    void *temp_19_2;
    void *temp_3_11;
    void *temp_3_12;
    void *temp_3_2;
    void *temp_3_3;
    void *temp_3_6;
    void *temp_3_8;
    void *temp_5;
    void *temp_5_2;
    void *var_19;

    var_30 = 0;
    var_21 = 0;
    var_22 = 0;
    var_23 = 0;
    var_17 = M2C_FIELD(&func_00332C90, s32 (**)(), 0x150)();
    if (M2C_FIELD(arg1, s64 *, 0x5A0) != M2C_FIELD(arg2, s64 *, 0x5A0)) {
        var_30 = 1;
        var_17 = 1;
    }
    if ((M2C_FIELD(arg1, s32 *, 0x5AC) != M2C_FIELD(arg2, s32 *, 0x5AC)) || (var_19 = arg1 + 0x950, (M2C_FIELD(arg1, s32 *, 0x5B0) != M2C_FIELD(arg2, s32 *, 0x5B0)))) {
        var_30 += 1;
        var_17 = 1;
        var_19 = arg1 + 0x950;
    }
    if (func_0016B5D0((s64) var_19, arg2 + 0x950) == 0) {
        temp_3 = 0 * 0x10;
        M2C_FIELD(arg0, s64 *, 0x950) = (s64) M2C_FIELD(arg1, s64 *, 0x950);
        *(&sp8 + temp_3) = (s64) var_19;
        var_21 = 1;
        *(m2c_sp + temp_3) = 0x12;
        var_17 = 1;
        M2C_FIELD(arg0, s64 *, 0x958) = (s64) M2C_FIELD(arg1, s64 *, 0x958);
    }
    temp_19 = arg1 + 0x960;
    if (func_0016B5D0((s64) temp_19, arg2 + 0x960) == 0) {
        temp_5 = m2c_sp + (0 * 0x10);
        var_22 = 1;
        M2C_FIELD(arg0, s64 *, 0x960) = (s64) M2C_FIELD(arg1, s64 *, 0x960);
        var_17 = 1;
        M2C_FIELD(temp_5, s32 *, 0x140) = 0x12;
        M2C_FIELD(temp_5, s64 *, 0x148) = (s64) temp_19;
        M2C_FIELD(arg0, s64 *, 0x968) = (s64) M2C_FIELD(arg1, s64 *, 0x968);
    }
    temp_19_2 = arg1 + 0x970;
    if (func_0016B5D0((s64) temp_19_2, arg2 + 0x970) == 0) {
        temp_5_2 = m2c_sp + (0 * 0x10);
        var_23 = 1;
        M2C_FIELD(arg0, s64 *, 0x970) = (s64) M2C_FIELD(arg1, s64 *, 0x970);
        var_17 = 1;
        M2C_FIELD(temp_5_2, s32 *, 0x280) = 0x12;
        M2C_FIELD(temp_5_2, s64 *, 0x288) = (s64) temp_19_2;
        M2C_FIELD(arg0, s64 *, 0x978) = (s64) M2C_FIELD(arg1, s64 *, 0x978);
    }
    temp_6 = M2C_FIELD(arg1, s32 *, 0x9A4);
    temp_2 = var_21 * 0x10;
    if (temp_6 != M2C_FIELD(arg2, s32 *, 0x9A4)) {
        *(m2c_sp + temp_2) = 0xB8;
        var_21 += 1;
        *(&sp8 + temp_2) = (s64) temp_6;
        var_17 = 1;
        M2C_FIELD(arg0, s32 *, 0x9A4) = temp_6;
    }
    temp_6_2 = M2C_FIELD(arg1, s32 *, 0x9A8);
    if (temp_6_2 != M2C_FIELD(arg2, s32 *, 0x9A8)) {
        temp_3_2 = m2c_sp + (var_22 * 0x10);
        var_22 += 1;
        M2C_FIELD(temp_3_2, s32 *, 0x140) = 0xB8;
        var_17 = 1;
        M2C_FIELD(temp_3_2, s64 *, 0x148) = (s64) temp_6_2;
        M2C_FIELD(arg0, s32 *, 0x9A8) = temp_6_2;
    }
    temp_6_3 = M2C_FIELD(arg1, s32 *, 0x9AC);
    if (temp_6_3 != M2C_FIELD(arg2, s32 *, 0x9AC)) {
        temp_3_3 = m2c_sp + (var_23 * 0x10);
        var_23 += 1;
        M2C_FIELD(temp_3_3, s32 *, 0x280) = 0xB8;
        var_17 = 1;
        M2C_FIELD(temp_3_3, s64 *, 0x288) = (s64) temp_6_3;
        M2C_FIELD(arg0, s32 *, 0x9AC) = temp_6_3;
    }
    temp_2_2 = var_21 * 0x10;
    if (M2C_FIELD(arg1, s32 *, 0x980) != M2C_FIELD(arg2, s32 *, 0x980)) {
        temp_3_4 = &sp8 + temp_2_2;
        temp_4 = m2c_sp + temp_2_2;
        var_21 += 1;
        *temp_3_4 = (s64) M2C_FIELD(arg1, s32 *, 0x980);
        *temp_4 = 0xA4;
        var_17 = 1;
    }
    temp_3_5 = M2C_FIELD(arg1, s32 *, 0x984);
    if (temp_3_5 != M2C_FIELD(arg2, s32 *, 0x984)) {
        temp_3_6 = m2c_sp + (var_22 * 0x10);
        var_22 += 1;
        M2C_FIELD(temp_3_6, s64 *, 0x148) = (s64) temp_3_5;
        var_17 = 1;
        M2C_FIELD(temp_3_6, s32 *, 0x140) = 0xA4;
    }
    temp_3_7 = M2C_FIELD(arg1, s32 *, 0x988);
    if (temp_3_7 != M2C_FIELD(arg2, s32 *, 0x988)) {
        temp_3_8 = m2c_sp + (var_23 * 0x10);
        var_23 += 1;
        M2C_FIELD(temp_3_8, s64 *, 0x288) = (s64) temp_3_7;
        var_17 = 1;
        M2C_FIELD(temp_3_8, s32 *, 0x280) = 0xA4;
    }
    temp_2_3 = var_21 * 0x10;
    if (M2C_FIELD(arg1, s32 *, 0x9B0) != M2C_FIELD(arg2, s32 *, 0x9B0)) {
        temp_3_9 = &sp8 + temp_2_3;
        temp_4_2 = m2c_sp + temp_2_3;
        var_21 += 1;
        *temp_3_9 = (s64) M2C_FIELD(arg1, s32 *, 0x9B0);
        *temp_4_2 = 0x93;
        var_17 = 1;
    }
    temp_3_10 = M2C_FIELD(arg1, s32 *, 0x9B4);
    if (temp_3_10 != M2C_FIELD(arg2, s32 *, 0x9B4)) {
        temp_3_11 = m2c_sp + (var_22 * 0x10);
        var_22 += 1;
        M2C_FIELD(temp_3_11, s64 *, 0x148) = (s64) temp_3_10;
        var_17 = 1;
        M2C_FIELD(temp_3_11, s32 *, 0x140) = 0x93;
    }
    temp_2_4 = M2C_FIELD(arg1, s32 *, 0x9B8);
    if (temp_2_4 != M2C_FIELD(arg2, s32 *, 0x9B8)) {
        var_17 = 1;
        temp_3_12 = m2c_sp + (var_23 * 0x10);
        var_23 += 1;
        M2C_FIELD(temp_3_12, s64 *, 0x288) = (s64) temp_2_4;
        M2C_FIELD(temp_3_12, s32 *, 0x280) = 0x93;
    }
    if (var_21 != 0) {
        func_0016C7F8(M2C_FIELD(arg0, s32 *, 0x910), m2c_sp, var_21);
    }
    if (var_22 != 0) {
        func_0016C7F8(M2C_FIELD(arg0, s32 *, 0x914), &sp140, var_22);
    }
    if (var_23 != 0) {
        func_0016C7F8(M2C_FIELD(arg0, s32 *, 0x918), &sp280, var_23);
    }
    if (var_30 != 0) {
        func_00173580(arg0);
    }
    return var_17;
}
