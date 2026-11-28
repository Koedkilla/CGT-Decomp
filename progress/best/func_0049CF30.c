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
s32 func_00379C30(); /* extern */
s32 func_00379DF0();                             /* extern */
M2C_UNK func_0049D028();                            /* extern */
M2C_UNK func_004C5F80();     /* extern */
extern M2C_UNK D_00615F28;
extern M2C_UNK D_00615F78;

s32 func_0049CF30(void *arg0, s32 arg1) {
    s32 var_18;

    var_18 = 0;
    if (M2C_FIELD(arg0, s32 *, 0) != 0) {
        func_0049D028();
    }
    if (func_00379DF0(arg1) == 1) {
        var_18 = 1;
        if (func_00379C30(arg1, arg0, m2c_sp, 0, 0x13) != 1) {
            func_004C5F80(0, &D_00615F28, arg1);
            var_18 = 0;
            M2C_FIELD(arg0, s32 *, 0) = 0;
        }
    } else {
        func_004C5F80(0, &D_00615F78, arg1);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = 1;
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg0, s32 *, 0);
    return var_18;
}
