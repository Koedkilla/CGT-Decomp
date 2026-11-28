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
M2C_UNK func_003543E8(); /* extern */
M2C_UNK func_0044B138(); /* extern */
M2C_UNK func_004C7374();           /* extern */
s32 func_004CA198();                             /* extern */
M2C_UNK func_004CA1E8();                         /* extern */
extern M2C_UNK D_00613640;
extern M2C_UNK D_00613690;
extern M2C_UNK D_00613750;
extern M2C_UNK D_00613CD8;
extern M2C_UNK D_00613F50;
extern M2C_UNK D_00613F60;
extern M2C_UNK D_00613F80;
extern M2C_UNK D_00613F90;

s32 func_00459FF0(void *arg0, s32 arg1, s32 arg2, s32 arg3, u32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 sp14;
    s32 sp18;
    s32 temp_2;
    s32 var_2;

    if (arg0 == NULL) {
        func_003543E8(&D_00613640, 0xDF1, &D_00613750);
    }
    var_2 = arg4 < 0x22U;
    if (arg2 == 0) {
        func_003543E8(&D_00613640, 0xDF3, &D_00613F50);
        var_2 = arg4 < 0x22U;
    }
    if (var_2 == 0) {
        func_003543E8(&D_00613640, 0xDF5, &D_00613F60);
    }
    if (arg5 == 0) {
        func_003543E8(&D_00613640, 0xDF6, &D_00613690);
    }
    if (arg6 == 0) {
        func_003543E8(&D_00613640, 0xDF7, &D_00613F80);
    }
    if (arg2 != 0) {
        temp_2 = func_004CA198(arg6);
        if (temp_2 != 0) {
            func_004C7374(temp_2, 0, arg6);
            if (M2C_FIELD((&D_00613CD8 + (arg4 * 0x10)), s32 (**)(s32, s32), 4)(temp_2, arg5) != 0) {
                sp14 = arg7;
                sp18 = 0;
                func_0044B138(M2C_FIELD(arg0, s32 *, 0x1818), m2c_sp, arg4, arg1, arg2, arg3, temp_2);
                M2C_FIELD(arg0, s32 *, 0x181C) = (s32) (M2C_FIELD(arg0, s32 *, 0x181C) + 1);
                return sp14;
            }
            func_003543E8(&D_00613640, 0xE0C, &D_00613F90);
            func_004CA1E8(temp_2);
            goto block_15;
        }
block_15:
        /* Duplicate return node #16. Try simplifying control flow for better match */
        return -1;
    }
    return -1;
}
