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

void *func_002C6A20();                              /* extern */
M2C_UNK func_002C6B50();                 /* extern */
s32 *func_002C6BD0();                            /* extern */
s32 func_002C7240();                   /* extern */

s32 func_002C7190(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_16;
    void *temp_2;

    temp_2 = func_002C6A20();
    if (temp_2 != NULL) {
        if (arg0 == 2) {
            temp_16 = func_002C7240(arg1, arg2, arg3);
            func_002C6B50(temp_2, M2C_FIELD(temp_2, s32 *, 0xC));
            return temp_16;
        }
        *func_002C6BD0(arg1) = 0x6A;
        func_002C6B50(temp_2, *func_002C6BD0());
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
