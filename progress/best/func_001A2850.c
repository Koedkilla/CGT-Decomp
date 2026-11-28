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

s32 func_001A28F0();                                /* extern */
void *func_001F9D08();                        /* extern */
void *func_003192A0();                      /* extern */
s32 func_0053F4F0();                          /* extern */

s32 func_001A2850(s32 arg0) {
    s32 temp_16;
    s32 var_2;
    void *temp_2;
    void *var_2_2;

    temp_2 = func_003192A0(D_0055F9C0, arg0);
    if (temp_2 != NULL) {
        temp_16 = M2C_FIELD(temp_2, s32 *, 0);
        if (temp_16 != 1) {
            if (temp_16 < 2) {
                var_2 = 0;
                if (temp_16 != 0) {

                } else {
                    if (temp_16 >= func_0053F4F0(temp_2)) {
                        var_2_2 = NULL;
                    } else {
                        var_2_2 = *M2C_FIELD(temp_2, void ***, 0x7DC);
                    }
                    goto block_8;
                }
            } else {
                var_2 = 0;
                if (temp_16 != 6) {

                } else {
                    var_2 = M2C_FIELD(temp_2, s32 *, 0x5C);
                }
            }
        } else {
            var_2_2 = func_001F9D08(temp_2);
block_8:
            var_2 = M2C_FIELD(var_2_2, s32 *, 0x5C);
        }
        return var_2;
    }
    return func_001A28F0();
}
