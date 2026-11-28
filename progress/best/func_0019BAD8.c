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
s32 func_00181698();                                /* extern */
M2C_UNK func_001B22D0(); /* extern */
M2C_UNK func_001B2BF0();                      /* extern */
M2C_UNK func_001B2C48();             /* extern */
extern M2C_UNK D_0062CDE0;

void func_0019BAD8(s32 arg0, s32 arg1, s8 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 temp_16;
    s32 temp_2;

    temp_2 = func_00181698();
    temp_16 = ((temp_2 ^ 1) != 0) ? 0 : ((arg6 != 0) ? 0 : temp_2);
    func_001B2BF0(m2c_sp);
    func_001B22D0(&D_0062CDE0, m2c_sp, arg0, arg5, arg3, arg1 & 0xFFFF, arg2, 0, arg4, temp_16);
    func_001B2C48(m2c_sp, 2);
}
