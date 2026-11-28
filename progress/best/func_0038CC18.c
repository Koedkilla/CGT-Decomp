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
s32 func_0038C928();                   /* extern */
M2C_UNK func_004C6520();       /* extern */
s32 func_004C76FC();                /* extern */
extern M2C_UNK D_00608078;
extern M2C_UNK D_00608090;
extern M2C_UNK D_006080B8;

s32 func_0038CC18(s32 *arg0, s32 arg1, u32 arg2) {
    u32 sp20;
    s32 var_2;
    u32 var_16;
    u32 var_2_2;

    if (arg2 >= 0x81U) {
        func_004C6520(arg1, &D_00608090, &sp20);
        var_2_2 = sp20;
        if (sp20 >= 0x21U) {
            sp20 = 0x20;
            var_2_2 = 0x20;
        }
        var_16 = 0;
        if (var_2_2 != 0) {
loop_5:
            if (func_0038C928(*arg0 + (var_16 * 0x30), arg1, arg2) == 0) {
                return 0;
            }
            var_16 += 1;
            if (var_16 >= sp20) {
                goto block_8;
            }
            goto loop_5;
        }
block_8:
        func_004C6520(arg1, &D_00608078, m2c_sp);
        var_2 = 0;
        if (func_004C76FC(m2c_sp, &D_006080B8) == 0) {
            goto block_9;
        }
        /* Duplicate return node #10. Try simplifying control flow for better match */
        return var_2;
    }
block_9:
    var_2 = 1;
    return var_2;
}
