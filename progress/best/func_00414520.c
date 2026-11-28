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
s32 func_004C60F8();                          /* extern */
M2C_UNK func_004C6520(); /* extern */
extern M2C_UNK D_0060D298;

s32 func_00414520(void *arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp40;
    s32 temp_17;

    temp_17 = (arg2 & 0xFF) * 0x150;
    if (M2C_FIELD((temp_17 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 4) & 0x800) {
        func_004C6520(arg1, &D_0060D298, &sp40, m2c_sp);
        M2C_FIELD((temp_17 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0x114) = func_004C60F8(m2c_sp);
        M2C_FIELD((temp_17 + M2C_FIELD(arg0, s32 *, 8)), s32 *, 0x118) = 0;
    }
    return 1;
}
