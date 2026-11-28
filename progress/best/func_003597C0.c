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
s32 func_00359530();                                /* extern */
s128 *func_00359610();                   /* extern */
M2C_UNK func_004BFEE0();              /* extern */

void func_003597C0(void *arg0) {
    s128 sp10;
    void **temp_3;
    void *temp_2;

    sp10 = *func_00359610(arg0, func_00359530());
    func_004BFEE0(m2c_sp, &sp10);
    temp_3 = M2C_FIELD(arg0, void ***, 8);
    temp_2 = *temp_3;
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0x3C)(temp_3 + M2C_FIELD(temp_2, s16 *, 0x38), m2c_sp);
    M2C_FIELD(arg0, u16 *, 0) = (u16) (M2C_FIELD(arg0, u16 *, 0) | 2);
}
