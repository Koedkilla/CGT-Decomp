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

extern void *D_00563EB0;
extern void *D_00563EC8;

s32 func_003CA168(s32 arg0, s32 arg1) {
    u8 temp_4;
    u8 temp_4_2;
    void *var_2;

    temp_4_2 = M2C_FIELD((arg0 + (arg1 & 0xFF)), u8 *, 0x44);
    if (temp_4_2 < (u8) M2C_FIELD(D_00563EC8, u8 *, 0x14)) {
        var_2 = *(s32 *)((temp_4_2 * 4) + M2C_FIELD(D_00563EC8, s32 *, 0x10));
    } else {
        var_2 = NULL;
    }
    temp_4 = M2C_FIELD(var_2, u8 *, 8);
    if (temp_4 < (u8) M2C_FIELD(D_00563EB0, u8 *, 4)) {
        return *(s32 *)((temp_4 * 4) + M2C_FIELD(D_00563EB0, s32 *, 0));
    }
    return 0;
}
