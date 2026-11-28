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
M2C_UNK func_00447DF0();                      /* extern */
s32 func_004480B0();                             /* extern */

void func_00448B18(void *arg0) {
    s32 sp0;
    s32 temp_16;
    s32 temp_2;

    temp_2 = M2C_FIELD(arg0, s32 *, 0x5C8);
    if (temp_2 != 0) {
        sp0 = temp_2;
        do {
            temp_16 = func_004480B0(sp0);
            func_00447DF0(m2c_sp);
            sp0 = temp_16;
        } while (temp_16 != 0);
        M2C_FIELD(arg0, s32 *, 0x5C8) = 0;
    }
}
