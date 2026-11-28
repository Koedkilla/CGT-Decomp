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

void func_00394830(void *arg0, s32 arg1) {
    u16 temp_10;
    u16 temp_3;
    u16 var_6;
    u32 temp_9;

    temp_3 = M2C_FIELD(arg0, u16 *, 0x100);
    var_6 = arg1 & 0xFFFF;
    if ((temp_3 ^ 0xFFFF) != 0) {
        if (var_6 == 0xFFFF) {
            var_6 = M2C_FIELD(arg0, u16 *, 0x106);
            if ((var_6 == temp_3) && (var_6 != 0)) {
                var_6 = (var_6 - 1) & 0xFFFF;
            }
        }
        temp_10 = M2C_FIELD(arg0, u16 *, 0xD4);
        *(u16 *)((M2C_FIELD(arg0, u16 *, 0x102) * 2) + M2C_FIELD(arg0, s32 *, 0xD0)) = M2C_FIELD(arg0, u16 *, 0x104);
        M2C_FIELD(arg0, u16 *, 0xD4) = var_6;
        temp_9 = var_6 & 0xFFFF;
        M2C_FIELD(arg0, s64 *, 0x108) = (s64) ((M2C_FIELD(arg0, s64 *, 0x108) & ~0x38) | 8);
        M2C_FIELD(arg0, u16 *, 0xD6) = (u16) M2C_FIELD(arg0, u16 *, 0x100);
        M2C_FIELD(arg0, s128 *, 0x20) = (s128) M2C_FIELD(arg0, s128 *, 0xF0);
        if (M2C_FIELD(arg0, u16 *, 0xDC) == *(s32 *)((temp_9 * 2) + M2C_FIELD(arg0, s32 *, 0xD0))) {
            if (temp_9 < temp_10) {
                M2C_FIELD(arg0, u16 *, 0xD4) = temp_10;
            }
        }
        M2C_FIELD(arg0, s32 *, 0xE4) = 0;
        M2C_FIELD(arg0, u16 *, 0x100) = 0xFFFFU;
    }
}
