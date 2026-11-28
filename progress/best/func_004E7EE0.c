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
s32 func_004E7EE0(void *arg0) {
    s32 sp0;
    M2C_UNK (*temp_7)(void *, s32, M2C_UNK, s32);
    s32 temp_28;
    s32 temp_8;
    void *temp_6;

    sp0 = 1;
    if (arg0 != NULL) {
        temp_6 = M2C_FIELD(arg0, void **, 0x40);
        if (temp_6 != NULL) {
            temp_7 = M2C_FIELD(temp_6, M2C_UNK (**)(void *, s32, M2C_UNK, s32), 0x18);
            if (temp_7 != NULL) {
                temp_28 = M2C_FIELD(temp_6, s32 *, 0x20);
                temp_8 = sp0 * 0xC;
                temp_7(m2c_sp, M2C_FIELD((temp_8 + temp_6), s32 *, 0x10), temp_7, temp_8);
            }
        }
    }
    return 1;
}
