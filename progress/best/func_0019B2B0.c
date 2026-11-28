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
M2C_UNK func_004B45A0();                      /* extern */
M2C_UNK func_004B4608();             /* extern */
M2C_UNK func_004B4670();                 /* extern */
extern void *D_0055F9CC;

s32 func_0019B2B0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_16;
    void *temp_3;

    func_004B45A0(m2c_sp);
    if (arg4 != 0) {
        func_004B4670(m2c_sp, arg4);
    }
    temp_3 = M2C_FIELD(D_0055F9CC, void **, 0x4978);
    temp_16 = M2C_FIELD(temp_3, s32 (**)(void *, s32, s32, s32, s32, void *, void *, M2C_UNK), 0xFC)(D_0055F9CC + M2C_FIELD(temp_3, s16 *, 0xF8), arg0, arg1 & 0xFFFF, arg2, arg3, m2c_sp, D_0055F9CC, 0);
    func_004B4608(m2c_sp, 2);
    return temp_16;
}
