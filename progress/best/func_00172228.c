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

s32 func_0016AFC8(void *, s32);                     /* extern */
M2C_UNK func_0016B4D0(s32);                         /* extern */
void *func_0016CE98(s32);                           /* extern */
M2C_UNK func_001716D8(void *);                      /* extern */

s32 func_00172228(s32 arg0, s32 arg1) {
    s32 var_2;
    void *temp_2;

    temp_2 = func_0016CE98(arg1);
    if ((temp_2 != NULL) && (func_0016AFC8(temp_2, (*(s32 *)0x003315E8)) != 0)) {
        if ((temp_2 + 0x9A8) != NULL) {
            var_2 = 0;
            if (M2C_FIELD(temp_2, s32 *, 0x9A8) == 0) {
                M2C_FIELD(temp_2, s32 *, 0x9A8) = arg0;
                func_0016B4D0(arg0);
                func_001716D8(temp_2 + 0x9D0);
                var_2 = 1;
            }
            return var_2;
        }
        goto block_5;
    }
block_5:
    return 0;
}
