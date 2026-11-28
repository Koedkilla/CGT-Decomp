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

M2C_UNK func_0019F1B0();                         /* extern */
M2C_UNK func_0019F210();                         /* extern */
void *func_001A11D0();                      /* extern */
M2C_UNK func_001A1900();    /* extern */
s32 func_001B3028();                     /* extern */

void *func_001A22E8(s32 arg0, u64 arg1, s32 arg2) {
    s32 temp_6;
    s32 temp_7;
    u32 temp_2_2;
    u32 temp_5;
    u32 var_20;
    u64 temp_17;
    u64 var_4;
    void *temp_16;
    void *temp_16_2;
    void *temp_2;
    void *temp_6_2;
    void *temp_6_3;
    void *var_18;

    if (arg1 < 0x11U) {
        return func_001A11D0();
    }
    temp_5 = arg2 + 0x13;
    temp_17 = (arg1 <= 0xFU) ? 0x10U : arg1;
    if (temp_5 >= 0x1FU) {
        var_20 = temp_5 & 0xFFFFFFF0;
    } else {
        var_20 = 0x10;
    }
    temp_2 = func_001A11D0(arg0, var_20 + temp_17 + 0x10);
    if (temp_2 == NULL) {
        return NULL;
    }
    var_18 = temp_2 - 8;
    func_0019F1B0(arg0);
    if (func_001B3028(temp_2, (u64) (temp_17 << 0x20) >> 0x20) != 0) {
        temp_16 = ((s32) ((temp_2 + temp_17) - 1) & -(s32) temp_17) - 8;
        temp_16_2 = ((temp_16 - var_18) <= 0xF) ? (temp_16 + temp_17) : temp_16;
        temp_7 = temp_16_2 - var_18;
        temp_6 = (M2C_FIELD(var_18, s32 *, 4) & 0xFFFFFFFC) - temp_7;
        M2C_FIELD(temp_16_2, s32 *, 4) = (s32) (temp_6 | 1);
        temp_6_2 = temp_16_2 + temp_6;
        M2C_FIELD(temp_6_2, s32 *, 4) = (s32) (M2C_FIELD(temp_6_2, s32 *, 4) | 1);
        M2C_FIELD(var_18, s32 *, 4) = (s32) ((M2C_FIELD(var_18, s32 *, 4) & 1) | temp_7);
        func_001A1900(arg0, temp_2, temp_6_2, temp_7);
        var_18 = temp_16_2;
    }
    temp_2_2 = M2C_FIELD(var_18, s32 *, 4) & 0xFFFFFFFC;
    if (temp_2_2 >= var_20) {
        var_4 = (u64) ((temp_2_2 - var_20) << 0x20) >> 0x20;
    } else {
        var_4 = 0 - ((u64) ((var_20 - temp_2_2) << 0x20) >> 0x20);
    }
    if ((s32) var_4 >= 0x10) {
        temp_6_3 = var_18 + var_20;
        M2C_FIELD(temp_6_3, s32 *, 4) = (s32) ((s64) ((var_4 | 1) << 0x20) >> 0x20);
        M2C_FIELD(var_18, s32 *, 4) = (s32) ((M2C_FIELD(var_18, s32 *, 4) & 1) | var_20);
        func_001A1900(arg0, temp_6_3 + 8, temp_6_3);
    }
    func_0019F210(arg0);
    return var_18 + 8;
}
