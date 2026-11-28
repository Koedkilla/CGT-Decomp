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
M2C_UNK func_00385548(); /* extern */
M2C_UNK func_004C5510();           /* extern */
M2C_UNK func_004C7E28();         /* extern */
extern s32 D_006521E0;

s32 func_00180908(void *arg0) {
    M2C_UNK sp230;
    u16 temp_16;

    temp_16 = M2C_FIELD(arg0, u16 *, 4);
    func_004C7E28(&sp230, arg0 + 8, temp_16 - 8);
    M2C_FIELD((temp_16 + &sp230), s8 *, -9) = 0;
    func_004C5510(m2c_sp, &sp230);
    func_00385548(D_006521E0, 0, m2c_sp, 2, 0x80FFFFFF);
    return 0;
}
