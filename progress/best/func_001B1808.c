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

M2C_UNK func_001593F8();        /* extern */

void func_001B1808(void *arg0, s32 arg1) {
    s32 temp_4;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 temp_5;
    u32 var_16;
    void *var_2;

    temp_5 = arg1 * 0x24;
    M2C_FIELD((temp_5 + M2C_FIELD(arg0, s32 *, 0x54)), s32 *, 4) = 2;
    M2C_FIELD((temp_5 + M2C_FIELD(arg0, s32 *, 0x54)), s32 *, 8) = 0;
    temp_4 = M2C_FIELD(arg0, s32 *, 0x54);
    var_16 = 0;
    if (M2C_FIELD((temp_5 + temp_4), s32 *, 0xC) != 0) {
        var_2 = temp_5 + temp_4;
        do {
            temp_4_3 = *(s32 *)((var_16 * 4) + M2C_FIELD(var_2, s32 *, 0x10));
            if (M2C_FIELD(((temp_4_3 * 0x50) + M2C_FIELD(arg0, s32 *, 0x34)), s32 *, 0x14) != 4) {
                func_001593F8(arg0, temp_4_3, 1);
            }
            temp_4_2 = M2C_FIELD(arg0, s32 *, 0x54);
            var_16 += 1;
            var_2 = temp_5 + temp_4_2;
        } while (var_16 < (u32) M2C_FIELD((temp_5 + temp_4_2), u32 *, 0xC));
    }
}
