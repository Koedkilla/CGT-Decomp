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

s32 func_002997C8();                 /* extern */
M2C_UNK func_00299800();                         /* extern */
s32 func_002999F8();          /* extern */
s32 func_0029C478(); /* extern */
s32 *func_002C6C08();                            /* extern */

s32 func_0029A838(s32 *arg0, s32 arg2) {
    s32 temp_17;
    s32 temp_17_2;
    s32 temp_18;
    s32 temp_2;
    s32 temp_2_2;
    s32 temp_2_3;
    s32 var_2;
    void *temp_6;

    temp_6 = arg2 + 8;
    var_2 = 2;
    temp_18 = M2C_FIELD(temp_6, s32 *, 8);
    temp_17 = M2C_FIELD(temp_6, s32 *, -8);
    if (temp_18 == 2) {
        temp_2 = func_002997C8(0x400, temp_6);
        if (temp_2 == 0) {
            *func_002C6C08(temp_17) = -1;
            return 4;
        }
        temp_2_2 = func_0029C478(temp_17, 1, 1, temp_2, 0x400);
        if (temp_2_2 < 0) {
            func_00299800(temp_2);
            return 4;
        }
        temp_17_2 = func_002999F8(temp_2, temp_2_2, temp_17, 1);
        func_00299800(temp_2);
        if (temp_17_2 != 0) {
            *arg0 = temp_17_2;
            var_2 = 1;
            /* Duplicate return node #14. Try simplifying control flow for better match */
            return var_2;
        }
        temp_2_3 = *func_002C6C08();
        if (temp_2_3 == 1) {
            return 4;
        }
        var_2 = 2;
        if (temp_2_3 == temp_18) {
            return 8;
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return var_2;
    }
    return var_2;
}
