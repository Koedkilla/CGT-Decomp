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

s32 func_002F93C0(M2C_UNK *, s32, s32);             /* extern */
s32 func_002FA598(s32, s32, M2C_UNK *, s32);        /* extern */
s128 *func_00303418(M2C_UNK *);                     /* extern */
extern M2C_UNK D_00636F40;

s32 func_002F6960(void *arg0, s32 arg2, s32 arg3, s32 arg4, s128 *arg5, M2C_UNK **arg6, s32 arg7) {
    s32 var_2;

    M2C_FIELD(&D_00636F40, s32 *, 0xF4) = 0;
    if (M2C_FIELD(arg0, s32 *, 0x78) != 0) {
        var_2 = func_002F93C0(&D_00636F40, arg4 | 0x01000000, arg7);
    } else {
        var_2 = func_002FA598(arg2, arg3, &D_00636F40, arg7);
    }
    if (var_2 != 1) {
        return 1;
    }
    if (arg6 != NULL) {
        *arg6 = &D_00636F40;
    }
    if (arg5 != NULL) {
        *arg5 = *func_00303418(&D_00636F40);
    }
    return 0;
}
