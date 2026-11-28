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
M2C_UNK func_0011D218();      /* extern */
M2C_UNK func_0011D540();                      /* extern */
M2C_UNK func_0011D688();         /* extern */
M2C_UNK func_0011D730();         /* extern */
M2C_UNK func_0011D850(); /* extern */

void func_00102EA8(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4) {
    M2C_UNK sp40;
    M2C_UNK sp50;
    M2C_UNK sp60;

    func_0011D540(m2c_sp);
    func_0011D688(m2c_sp, m2c_sp, M2C_FIELD(arg1, f32 *, 0));
    func_0011D730(m2c_sp, m2c_sp, M2C_FIELD(arg1, f32 *, 4));
    func_0011D218(&sp50, m2c_sp, arg3);
    func_0011D218(&sp60, m2c_sp, arg4);
    func_0011D218(&sp40, m2c_sp, arg2);
    func_0011D850(arg0, &sp40, &sp50, &sp60);
}
