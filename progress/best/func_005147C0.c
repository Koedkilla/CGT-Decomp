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

M2C_UNK func_004C8D88();         /* extern */
s32 func_0051BC60();                   /* extern */
s32 func_00528EB0();                        /* extern */
extern M2C_UNK D_00620C50;
extern M2C_UNK D_00620C60;
extern M2C_UNK D_00620C70;
extern M2C_UNK D_00620C80;

s32 func_005147C0(s32 arg0, u32 arg1, s32 arg2, s32 *arg3) {
    M2C_UNK *var_4;
    s32 temp_16;
    s32 temp_5;

    if (arg3 == NULL) {
        var_4 = &D_00620C50;
        goto block_8;
    }
    if ((arg1 == 0) || (arg0 == 0) || (arg2 == 0)) {
        *arg3 = 0;
        var_4 = &D_00620C60;
        goto block_8;
    }
    if (arg1 & 1) {
        *arg3 = 0;
        var_4 = &D_00620C70;
block_8:
        func_004C8D88(var_4);
        return 0x80000004;
    }
    temp_5 = *arg3;
    if (temp_5 == 0) {
        *arg3 = 0;
    } else {
        temp_16 = (s32) (arg1 + (arg1 >> 0x1F)) >> 1;
        if (temp_5 < temp_16) {
            func_004C8D88(&D_00620C80, temp_16, temp_5);
        }
        *arg3 = func_0051BC60(arg0, arg2, func_00528EB0(temp_16, *arg3));
    }
    return 0;
}
