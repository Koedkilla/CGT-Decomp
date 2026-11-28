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

s32 func_0028D308();                        /* extern */
s32 func_00452840();                 /* extern */
s32 func_00452A30();                             /* extern */
s32 func_00452A40();                             /* extern */
s32 func_00452BC8();                     /* extern */
s32 *func_00452C68();                    /* extern */
void *func_00452C90();                              /* extern */

s32 func_00452568(s32 arg0, s32 arg1, s32 *arg2) {
    s32 temp_3;
    s32 var_2;
    void *temp_2;

    temp_2 = func_00452C90();
    if (temp_2 != NULL) {
        temp_3 = M2C_FIELD(temp_2, s32 *, 4);
        switch (temp_3) {                           /* irregular */
        case 0:
            var_2 = func_00452A30(*func_00452C68(temp_2) + *arg2);
block_9:
            return func_00452BC8();
        case 1:
            var_2 = func_00452A40(func_0028D308(*func_00452C68(temp_2, arg1), (s64) *arg2));
            goto block_9;
        default:
            return func_00452840();
        }
    } else {
        return 0;
    }
}
