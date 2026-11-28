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
s32 func_004AD508();                      /* extern */
s32 func_004B5210(); /* extern */
s32 func_004B5E10();                  /* extern */
extern f32 D_00616B04;

s32 func_004AEA18(s32 arg0, s32 arg1, void *arg2, s32 *arg3, f32 *arg4, s128 *arg5, s32 arg6, s32 arg7) {
    u32 sp0;
    s32 sp4;
    f32 sp8;
    s128 sp10;
    s32 sp20;
    s32 temp_2;
    s32 temp_2_2;
    s32 var_18;
    u32 temp_2_3;

    var_18 = 0;
    *arg4 = D_00616B04;
    *arg3 = 0;
    sp0 = 0;
    if (M2C_FIELD(arg2, u32 *, 0x110) != 0) {
loop_2:
        temp_2 = func_004B5E10(arg2, m2c_sp);
        sp4 = temp_2;
        if ((temp_2 != 0) && (temp_2_2 = func_004AD508(arg0, &sp4), (temp_2_2 != 0))) {
            sp20 = 0;
            sp8 = D_00616B04;
            if (func_004B5210(temp_2_2, arg1, &sp8, &sp10, arg6, &sp20, arg7) == 1) {
                if (!(sp8 < *arg4) || (*arg4 = sp8, *arg5 = sp10, *arg3 = sp4, var_18 = 1, (*arg4 != 0.0f))) {
                    goto block_7;
                }
            } else {
                goto block_8;
            }
        } else {
block_7:
block_8:
            temp_2_3 = sp0 + 1;
            sp0 = temp_2_3;
            if (temp_2_3 < (u32) M2C_FIELD(arg2, u32 *, 0x110)) {
                goto loop_2;
            }
        }
    }
    return var_18;
}
