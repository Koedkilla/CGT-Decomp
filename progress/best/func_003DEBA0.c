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
M2C_UNK func_00376EB8();    /* extern */
M2C_UNK func_00379B30();                 /* extern */
M2C_UNK func_003DEAA8();                  /* extern */
s32 *func_004BD430();              /* extern */
s32 *func_004BD800();                   /* extern */
extern s32 *D_0065F344;

s32 *func_003DEBA0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10;
    M2C_UNK var_5;
    s32 *var_2;

    func_00379B30(m2c_sp, arg0);
    func_00376EB8(&sp10, 4, 1, arg0);
    if (arg2 != 0) {
        var_2 = func_004BD430(arg2, sp10, 4);
    } else {
        if (arg1 == 1) {
            var_5 = 0x28;
        } else {
            var_5 = 0x27;
        }
        var_2 = func_004BD800(sp10, var_5);
    }
    func_00376EB8(var_2, 1, sp10, arg0);
    D_0065F344 = var_2;
    func_003DEAA8(var_2, arg3);
    return var_2;
}
