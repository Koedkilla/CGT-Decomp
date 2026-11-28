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
s32 func_00168ED8();                     /* extern */
M2C_UNK func_00168F48();                  /* extern */

s32 func_00178698(s32 arg0) {
    s32 sp4;
    s32 temp_2;
    s32 var_2;

    sp4 = arg0;
    temp_2 = func_00168ED8(m2c_sp, arg0);
    if (temp_2 != 0x307B) {
        if (temp_2 < 0x307C) {
            if (temp_2 != 0x3072) {
                if (temp_2 < 0x3073) {
                    if (temp_2 != 0x306F) {
                        return -1;
                    }
                    goto block_16;
                }
                if ((temp_2 != 0x3075) && (temp_2 != 0x3078)) {
                    return -1;
                }
                goto block_16;
            }
            goto block_16;
        }
        if (temp_2 != 0x30D5) {
            if (temp_2 < 0x30D6) {
                if ((temp_2 != 0x30CF) && (temp_2 != 0x30D2)) {
                    return -1;
                }
                goto block_16;
            }
            if ((temp_2 == 0x30D8) || (var_2 = -1, (temp_2 == 0x30DB))) {
                goto block_16;
            }
            /* Duplicate return node #17. Try simplifying control flow for better match */
            return var_2;
        }
        goto block_16;
    }
block_16:
    func_00168F48(&sp4, temp_2 + 2);
    var_2 = 1;
    return var_2;
}
