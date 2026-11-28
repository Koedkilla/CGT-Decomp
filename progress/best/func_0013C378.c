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
f32 func_0013ABF0();                  /* extern */
M2C_UNK func_001BFC90();     /* extern */
M2C_UNK func_001EC4D0(); /* extern */

f32 func_0013C378(void *arg0) {
    f32 temp_f20;
    void *temp_2;

    if (M2C_FIELD(arg0, u64 **, 0xED0) == NULL) {
        return 0.0f;
    }
    temp_f20 = func_0013ABF0(arg0, m2c_sp);
    if (!(((u64) *M2C_FIELD(arg0, u64 **, 0xED0) >> 0x1B) & 0xFF & 1)) {
        func_001EC4D0(arg0, m2c_sp, 0, 0, 0x40C00000);
    } else {
        func_001BFC90(arg0, 0x700, m2c_sp);
    }
    temp_2 = M2C_FIELD(arg0, void **, 0x4C);
    M2C_FIELD(temp_2, M2C_UNK (**)(void *, void *), 0xB4)(arg0 + M2C_FIELD(temp_2, s16 *, 0xB0), m2c_sp);
    return temp_f20;
}
