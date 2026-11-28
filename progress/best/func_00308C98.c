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

extern u32 D_0055F8D8;
extern M2C_UNK D_0063CAC0;

s32 func_00308C98(s32 arg0, s128 *arg1, s32 arg2, s32 arg3, s128 *arg4, s32 arg5, f32 fparg0, f32 fparg1) {
    s32 temp_3;
    void *temp_5;
    void *temp_6;

    if ((u32) D_0055F8D8 >= 2U) {
        return 0;
    }
    temp_3 = D_0055F8D8 * 0x50;
    temp_5 = temp_3 + &D_0063CAC0;
    temp_6 = &D_0063CAC0 + temp_3;
    M2C_FIELD(temp_5, s32 *, 0) = arg0;
    M2C_FIELD(temp_6, s128 *, 0x10) = (s128) *arg1;
    M2C_FIELD(temp_5, f32 *, 0x20) = fparg0;
    M2C_FIELD(temp_5, f32 *, 0x24) = fparg1;
    M2C_FIELD(temp_5, s32 *, 0x28) = arg2;
    M2C_FIELD(temp_5, s32 *, 0x2C) = arg3;
    D_0055F8D8 += 1;
    M2C_FIELD(temp_6, s128 *, 0x30) = (s128) *arg4;
    M2C_FIELD(temp_5, s32 *, 0x40) = arg5;
    return 1;
}
