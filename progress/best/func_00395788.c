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
s32 func_003954E8();                   /* extern */
M2C_UNK func_00395690();                  /* extern */
M2C_UNK func_004C6520();       /* extern */
extern M2C_UNK D_006084E0;
extern M2C_UNK D_00608500;

s32 func_00395788(s32 *arg0, s32 arg1, u32 arg2) {
    u16 sp20;
    s32 temp_4;
    u32 var_16;

    if (arg2 >= 0x70U) {
        func_004C6520(arg1, &D_00608500, &sp20);
        var_16 = 0;
        func_00395690(arg0, sp20);
        if ((s32) sp20 != 0) {
loop_3:
            temp_4 = var_16 * 0xC;
            var_16 += 1;
            if (func_003954E8(*arg0 + temp_4, arg1, arg2) == 0) {
                return 0;
            }
            if (var_16 >= (u32) sp20) {
                goto block_7;
            }
            goto loop_3;
        }
block_7:
        func_004C6520(arg1, &D_006084E0, m2c_sp);
        goto block_8;
    }
block_8:
    return 1;
}
