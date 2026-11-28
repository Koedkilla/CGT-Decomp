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

s128 *func_003EB3D8(void *arg1, s128 *arg2, u32 arg3, u32 arg4) {
    s128 *var_6;
    s128 *var_9;
    s128 temp_2;
    u32 temp_7;
    u32 var_4;

    var_6 = arg2;
    temp_7 = arg3 >> 4;
    M2C_FIELD(arg1, s32 *, 0) = (s32) (temp_7 | 0x10000000);
    var_9 = arg1 + 0x10;
    M2C_FIELD(arg1, s32 *, 0xC) = (s32) ((arg4 >> 4) | (temp_7 << 0x10) | 0x6C000000);
    M2C_FIELD(arg1, s32 *, 8) = 0x11000000;
    var_4 = 0;
    M2C_FIELD(arg1, s32 *, 4) = 0;
    if (temp_7 != 0) {
        do {
            temp_2 = *var_6;
            var_4 += 1;
            var_6 += 0x10;
            *var_9 = temp_2;
            var_9 += 0x10;
        } while (var_4 < temp_7);
    }
    return var_9;
}
