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
M2C_UNK func_0047AF80(); /* extern */
M2C_UNK func_0047C620(); /* extern */
M2C_UNK func_004C1230();              /* extern */
extern f32 D_0056D35C;

void func_0049CDB0(s32 arg0, void *arg1, s32 arg2, s32 arg3) {
    M2C_UNK sp10;
    f32 temp_f20;
    f32 temp_f20_2;

    temp_f20 = (M2C_FIELD(arg1, f32 *, 0x47C) * 0.15915494f) + 0.5f;
    temp_f20_2 = ((temp_f20 * (temp_f20 * (3.0f - (2.0f * temp_f20)))) - 0.5f) * 4.18879f;
    func_004C1230(m2c_sp, temp_f20_2);
    func_004C1230(&sp10, temp_f20_2 * D_0056D35C);
    func_0047C620(arg0, 0, &sp10, arg2, arg3, 0x3F800000);
    func_0047AF80(arg0, 1, m2c_sp, arg2, arg3, 0x3F800000);
}
