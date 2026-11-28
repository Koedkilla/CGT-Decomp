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

s32 func_00178E10();                          /* extern */
M2C_UNK func_0017A410();                      /* extern */
M2C_UNK func_0017A8F0();      /* extern */
s32 func_0017A980();                     /* extern */
M2C_UNK func_0017AE98();                      /* extern */

s32 func_001782A8(void *arg0) {
    s32 temp_17;
    s32 temp_2;
    s32 temp_3;
    s32 temp_4;
    s32 temp_6;
    s32 temp_7;
    s32 var_17;
    s32 var_2;
    u32 temp_5;

    temp_17 = M2C_FIELD(arg0, s32 *, 0xB8C);
    if (arg0 != NULL) {
        if (func_00178E10(arg0) == 0) {
            if (temp_17 < M2C_FIELD(arg0, s32 *, 0xBF0)) {
                temp_7 = M2C_FIELD(arg0, s32 *, 0xB8C);
                temp_6 = M2C_FIELD(arg0, s32 *, 0xBF0);
                if (func_0017A980(arg0, temp_17) != 0) {
                    temp_2 = M2C_FIELD(arg0, s32 *, 0xB80);
                    temp_4 = temp_7 * 0x24;
                    func_0017A8F0(temp_2 + temp_4, temp_2 + (temp_4 + 0x24), 0x24, (temp_6 - temp_7) - 1);
                    var_2 = M2C_FIELD(arg0, s32 *, 0xBF0) - 1;
                    goto block_11;
                }
                if (temp_7 >= (temp_6 - 1)) {
                    goto block_6;
                }
                temp_3 = M2C_FIELD(arg0, s32 *, 0xB80);
                temp_5 = *(s32 *)((temp_17 * 0x24) + temp_3);
                var_17 = 2;
                if (temp_5 >= 0xE0U) {
                    var_17 = 3;
                    if (temp_5 >= 0xF0U) {
                        var_17 = (temp_5 > 0xF7U) ? 0 : 4;
                    }
                }
                func_0017A8F0((temp_7 * 0x24) + temp_3, ((temp_7 + var_17) * 0x24) + temp_3, 0x24, (temp_6 - temp_7) - var_17);
                var_2 = M2C_FIELD(arg0, s32 *, 0xBF0) - var_17;
block_11:
                M2C_FIELD(arg0, s32 *, 0xBF0) = var_2;
                func_0017A410(arg0);
                func_0017AE98(arg0);
                M2C_FIELD(arg0, s32 *, 0x98) = 2;
                /* Duplicate return node #12. Try simplifying control flow for better match */
                return 1;
            }
            goto block_6;
        }
        return 1;
    }
block_6:
    return 0;
}
