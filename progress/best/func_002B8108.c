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
s32 func_002C8DD8(); /* extern */
s32 func_002C8EF0(); /* extern */
extern M2C_UNK D_0055D390;
extern M2C_UNK D_0055DDC0;
extern s32 D_0055DDC4;
extern M2C_UNK D_0055DEA0;

s32 func_002B8108(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    s32 sp0;
    M2C_UNK *var_8;
    s32 temp_4;
    s32 var_2;
    s32 var_2_2;
    s32 var_3;

    if (arg1 != 1) {
        return 0x14;
    }
    temp_4 = *arg0;
    if (temp_4 != 3) {
        if (temp_4 < 4) {
            if (temp_4 != arg1) {
                var_3 = 0x6D;
            } else {
                var_8 = &D_0055DDC0;
                goto block_13;
            }
        } else if (temp_4 != 4) {
            if (temp_4 != 5) {
                var_3 = 0x6D;
            } else {
                var_2_2 = func_002C8EF0(arg2, arg3, arg4, &D_0055DEA0, 0x170, arg1);
                goto block_15;
            }
        } else {
            var_8 = &D_0055D390;
block_13:
            var_2_2 = func_002C8DD8(arg2, arg3, arg4, arg5, var_8, arg1);
block_15:
            var_3 = var_2_2;
        }
        goto block_16;
    }
    sp0 = D_0055DDC4;
    var_3 = func_002C8DD8(arg2, arg3, arg4, arg5, m2c_sp, arg1);
    var_2 = var_3;
    if (var_3 == 0) {
        D_0055DDC4 = sp0;
block_16:
        var_2 = var_3;
    }
    return var_2;
}
