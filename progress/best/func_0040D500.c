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
M2C_UNK func_00408220();            /* extern */
s32 func_0040D250();   /* extern */
M2C_UNK func_00549320();                      /* extern */
extern s32 D_00567594;

s32 func_0040D500(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_3;
    s32 var_2;
    s32 var_4;
    s32 var_6;

    temp_3 = M2C_FIELD(arg0, s32 *, 0x14);
    var_4 = 0;
    if (!((temp_3 >> 1) & 1)) {
        var_2 = 0;
        if (!(temp_3 & 0x01000000)) {
            if (D_00567594 != 2) {
                var_2 = M2C_FIELD(arg0, s32 *, 0xFC);
            } else {
                var_2 = M2C_FIELD(arg0, s32 *, 0x100);
            }
        }
        if ((var_2 != 0) && (M2C_FIELD(arg0, s32 *, 0x10) == 0)) {
            func_00549320(m2c_sp);
            func_00408220(m2c_sp, arg1, arg2);
            var_6 = 0;
            if (!(M2C_FIELD(arg0, s32 *, 0x14) & 0x01000000)) {
                if (D_00567594 != 2) {
                    var_6 = M2C_FIELD(arg0, s32 *, 0xFC);
                } else {
                    var_6 = M2C_FIELD(arg0, s32 *, 0x100);
                }
            }
            var_4 = func_0040D250(arg0, m2c_sp, var_6, arg3, arg4);
        }
    }
    return var_4;
}
