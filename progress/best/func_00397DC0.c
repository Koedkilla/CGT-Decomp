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
M2C_UNK func_0054CB08();                      /* extern */
extern M2C_UNK D_00652660;

s32 func_00397DC0(void *arg0) {
    s128 temp_5;
    s32 temp_6;
    s32 temp_7;
    s32 temp_8;
    s32 temp_9;

    if (M2C_FIELD(&D_00652660, s32 (**)(void *, s128, s32, s32, s32, s32, s128, s128, f32, s32, s32, s32, s32), 0x20) == NULL) {
        return 0;
    }
    func_0054CB08(m2c_sp);
    temp_6 = M2C_FIELD(arg0, s32 *, 0x28);
    temp_7 = M2C_FIELD(arg0, s32 *, 0x24);
    temp_8 = M2C_FIELD(arg0, s32 *, 0x2C);
    temp_9 = M2C_FIELD(arg0, s32 *, 0x30);
    temp_5 = M2C_FIELD(arg0, s128 *, 0);
    return M2C_FIELD(&D_00652660, s32 (**)(void *, s128, s32, s32, s32, s32, s128, s128, f32, s32, s32, s32, s32), 0x20)(m2c_sp, temp_5, temp_6, temp_7, temp_8, temp_9, temp_5, M2C_FIELD(arg0, s128 *, 0x10), M2C_FIELD(arg0, f32 *, 0x20), temp_7, temp_6, temp_8, temp_9);
}
