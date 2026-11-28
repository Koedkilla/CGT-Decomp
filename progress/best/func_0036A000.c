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

M2C_UNK func_004C71CC();          /* extern */
extern void *D_00645780;

s32 func_0036A000(void *arg1) {
    s32 temp_19;
    s32 temp_5;
    s32 temp_7;
    s32 var_2;
    s32 var_3;
    u32 temp_6;

    if ((u32) M2C_FIELD(D_00645780, u32 *, 0x148) < 2U) {
        if (M2C_FIELD(D_00645780, s32 *, 0x144) == 1) {
            M2C_FIELD(arg1, s32 *, 8) = (s32) (M2C_FIELD(arg1, s32 *, 8) + 4);
            M2C_FIELD(arg1, u32 *, 0xC) = (u32) (M2C_FIELD(arg1, u32 *, 0xC) - 4);
        }
    }
    temp_5 = M2C_FIELD(D_00645780, s32 *, 0xFC);
    var_3 = temp_5 - M2C_FIELD(D_00645780, s32 *, 0xF8);
    if (var_3 < 0) {
        var_3 += M2C_FIELD(D_00645780, s32 *, 0xF4);
    }
    if ((var_3 == 0) && (temp_5 == M2C_FIELD(D_00645780, s32 *, 0x100))) {
        var_3 = M2C_FIELD(D_00645780, s32 *, 0xF4);
    }
    temp_6 = M2C_FIELD(arg1, u32 *, 0xC);
    var_2 = 0;
    if ((u32) var_3 >= temp_6) {
        temp_7 = M2C_FIELD(D_00645780, s32 *, 0xF8);
        temp_19 = ((temp_7 - M2C_FIELD(D_00645780, s32 *, 0xF0)) + temp_6) - M2C_FIELD(D_00645780, s32 *, 0xF4);
        if (temp_19 > 0) {
            func_004C71CC((temp_7 & 0x0FFFFFFF) | 0x20000000, M2C_FIELD(arg1, s32 *, 8), temp_6 - temp_19, temp_7);
            func_004C71CC((M2C_FIELD(D_00645780, s32 *, 0xF0) & 0x0FFFFFFF) | 0x20000000, M2C_FIELD(arg1, s32 *, 8) + (M2C_FIELD(arg1, u32 *, 0xC) - temp_19), temp_19);
            M2C_FIELD(D_00645780, s32 *, 0xF8) = (s32) (M2C_FIELD(D_00645780, s32 *, 0xF0) + temp_19);
        } else {
            func_004C71CC((temp_7 & 0x0FFFFFFF) | 0x20000000, M2C_FIELD(arg1, s32 *, 8), (s32) temp_6, temp_7);
            M2C_FIELD(D_00645780, s32 *, 0xF8) = (s32) (M2C_FIELD(D_00645780, s32 *, 0xF8) + M2C_FIELD(arg1, u32 *, 0xC));
        }
        var_2 = 1;
    }
    return var_2;
}
