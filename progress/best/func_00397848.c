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

M2C_UNK func_003A00F0();    /* extern */
extern M2C_UNK D_00652660;

void func_00397848(u32 arg0, s32 arg1, s32 arg2) {
    s32 *temp_16;
    s32 temp_4;
    s32 var_18;

    if (arg0 >= (u32) M2C_FIELD(&D_00652660, u32 *, 0x458)) {
        var_18 = 0;
    } else {
        var_18 = M2C_FIELD((&D_00652660 + (arg0 * 4)), s32 *, 0x48);
    }
    if (var_18 != 0) {
        if (arg2 != 0) {
            temp_16 = (arg1 * 4) + (&D_00652660 + 0x38);
            temp_4 = *temp_16;
            if (temp_4 != 0) {
                func_003A00F0(temp_4, arg1, 0, &D_00652660);
                *temp_16 = 0;
            }
            *temp_16 = var_18;
        } else {
            M2C_FIELD((&D_00652660 + (arg1 * 4)), s32 *, 0x38) = 0;
        }
        func_003A00F0(var_18, arg1, arg2);
    }
}
