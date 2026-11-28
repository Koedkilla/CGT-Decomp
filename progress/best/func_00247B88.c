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
s32 func_00158AF8();                   /* extern */
s32 func_003C1A50();                    /* extern */
M2C_UNK func_003D7790();                 /* extern */
M2C_UNK func_004C5DA0(); /* extern */
extern M2C_UNK D_005F83C0;
extern M2C_UNK D_005F83C8;
extern M2C_UNK D_005F83D0;
extern M2C_UNK D_00627950;

s32 func_00247B88(void *arg0, s32 arg1) {
    M2C_UNK *var_7;
    s32 temp_18;
    s32 temp_6;

    temp_18 = func_003C1A50(arg0 + 0x40, 0x41D441);
    temp_6 = func_00158AF8(&D_00627950, M2C_FIELD((arg0 + arg1), u8 *, 0xD0)) + 4;
    if (M2C_FIELD(arg0, s32 *, 0xCC) != 0) {
        var_7 = &D_005F83C8;
    } else {
        var_7 = &D_005F83D0;
    }
    func_004C5DA0(m2c_sp, &D_005F83C0, temp_6, var_7);
    func_003D7790(temp_18, m2c_sp);
    return 1;
}
