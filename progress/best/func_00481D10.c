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

void func_00481D10(void *arg0, void *arg1) {
    s64 temp_3;
    s64 temp_3_2;
    s64 temp_3_3;
    s64 temp_3_4;
    s64 temp_3_5;
    s64 temp_3_6;
    s64 temp_3_7;
    void *var_3;
    void *var_4;

    var_4 = arg0 + 0x40;
    var_3 = arg1 + 0x40;
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    do {
        M2C_FIELD(var_4, s128 *, 0) = (s128) M2C_FIELD(var_3, s128 *, 0);
        M2C_FIELD(var_4, s128 *, 0x10) = (s128) M2C_FIELD(var_3, s128 *, 0x10);
        var_3 += 0x20;
        var_4 += 0x20;
    } while (var_3 != (arg1 + 0x320));
    M2C_FIELD(arg0, f32 *, 0x320) = (f32) M2C_FIELD(arg1, f32 *, 0x320);
    M2C_FIELD(arg0, f32 *, 0x324) = (f32) M2C_FIELD(arg1, f32 *, 0x324);
    M2C_FIELD(arg0, f32 *, 0x328) = (f32) M2C_FIELD(arg1, f32 *, 0x328);
    M2C_FIELD(arg0, f32 *, 0x32C) = (f32) M2C_FIELD(arg1, f32 *, 0x32C);
    M2C_FIELD(arg0, s32 *, 0x330) = (s32) M2C_FIELD(arg1, s32 *, 0x330);
    M2C_FIELD(arg0, f32 *, 0x334) = (f32) M2C_FIELD(arg1, f32 *, 0x334);
    temp_3 = (M2C_FIELD(arg0, s64 *, 0x338) & ~1) | (M2C_FIELD(arg1, s32 *, 0x338) & 1);
    M2C_FIELD(arg0, s64 *, 0x338) = temp_3;
    temp_3_2 = (temp_3 & ~2) | ((((s64) ((s64) M2C_FIELD(arg1, s32 *, 0x338) << 0x1F) >> 0x20) & 1) * 2);
    M2C_FIELD(arg0, s64 *, 0x338) = temp_3_2;
    temp_3_3 = (temp_3_2 & ~4) | ((((s64) ((s64) M2C_FIELD(arg1, s32 *, 0x338) << 0x1E) >> 0x20) & 1) * 4);
    M2C_FIELD(arg0, s64 *, 0x338) = temp_3_3;
    temp_3_4 = (temp_3_3 & ~8) | ((((s64) ((s64) M2C_FIELD(arg1, s32 *, 0x338) << 0x1D) >> 0x20) & 1) * 8);
    M2C_FIELD(arg0, s64 *, 0x338) = temp_3_4;
    temp_3_5 = (temp_3_4 & ~0x10) | ((((s64) ((s64) M2C_FIELD(arg1, s32 *, 0x338) << 0x1C) >> 0x20) & 1) * 0x10);
    M2C_FIELD(arg0, s64 *, 0x338) = temp_3_5;
    temp_3_6 = (temp_3_5 & ~0x20) | ((((s64) ((s64) M2C_FIELD(arg1, s32 *, 0x338) << 0x1B) >> 0x20) & 1) << 5);
    M2C_FIELD(arg0, s64 *, 0x338) = temp_3_6;
    temp_3_7 = (temp_3_6 & ~0x40) | ((((s64) ((s64) M2C_FIELD(arg1, s32 *, 0x338) << 0x1A) >> 0x20) & 1) << 6);
    M2C_FIELD(arg0, s64 *, 0x338) = temp_3_7;
    M2C_FIELD(arg0, s64 *, 0x338) = (s64) ((temp_3_7 & ~0x80) | ((((s64) ((s64) M2C_FIELD(arg1, s32 *, 0x338) << 0x19) >> 0x20) & 1) << 7));
    M2C_FIELD(arg0, s32 *, 0x33C) = (s32) M2C_FIELD(arg1, s32 *, 0x33C);
    M2C_FIELD(arg0, s32 *, 0x340) = (s32) M2C_FIELD(arg1, s32 *, 0x340);
    M2C_FIELD(arg0, s32 *, 0x34C) = (s32) M2C_FIELD(arg1, s32 *, 0x34C);
    M2C_FIELD(arg0, f32 *, 0x350) = (f32) M2C_FIELD(arg1, f32 *, 0x350);
    M2C_FIELD(arg0, f32 *, 0x354) = (f32) M2C_FIELD(arg1, f32 *, 0x354);
    M2C_FIELD(arg0, s32 *, 0x358) = (s32) M2C_FIELD(arg1, s32 *, 0x358);
    M2C_FIELD(arg0, s32 *, 0x35C) = (s32) M2C_FIELD(arg1, s32 *, 0x35C);
    M2C_FIELD(arg0, s32 *, 0x360) = (s32) M2C_FIELD(arg1, s32 *, 0x360);
}
