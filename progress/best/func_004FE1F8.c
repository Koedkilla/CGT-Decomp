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
M2C_UNK func_002A06C0();     /* extern */
M2C_UNK func_002C7150();                   /* extern */
s32 func_004FC0D0();              /* extern */

s32 func_004FE1F8(s32 arg0) {
    M2C_UNK sp10;
    s32 temp_16;

    func_002A06C0(m2c_sp, arg0 + 0x6A, 6);
    func_002C7150(&sp10);
    temp_16 = func_004FC0D0(m2c_sp, 6);
    return (temp_16 << 0x10) + func_004FC0D0(&sp10, 2);
}
