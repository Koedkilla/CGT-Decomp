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

s32 func_00404BA8();                        /* extern */
extern M2C_UNK D_0060BBE8;
extern M2C_UNK D_0060BC50;

u16 func_00404BC8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK *var_2_2;
    s32 temp_20;
    s32 temp_3;
    s32 var_3;
    s32 var_4;
    u16 var_2;

    temp_20 = func_00404BA8(arg2);
    temp_3 = func_00404BA8(arg0, arg3);
    if (arg1 != 4) {
        var_2 = 0;
        if (arg1 == 8) {
            var_3 = temp_3 * 2;
            var_4 = temp_20 * 0xE;
            var_2_2 = &D_0060BBE8;
            goto block_6;
        }
    } else {
        var_3 = temp_3 * 2;
        var_4 = temp_20 * 0xE;
        var_2_2 = &D_0060BC50;
block_6:
        var_2 = *(var_3 + var_4 + var_2_2);
    }
    return var_2;
}
