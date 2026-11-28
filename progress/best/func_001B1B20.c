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

s32 func_001B1B20(void *arg0, s32 arg1) {
    s32 temp_2_2;
    s32 var_15;
    u32 temp_2;
    u32 var_12;
    u32 var_7;
    void *temp_11;
    void *var_10;
    void *var_6;

    temp_2 = M2C_FIELD(arg0, u32 *, 0x44);
    var_12 = 0;
    if (temp_2 != 0) {
        temp_11 = M2C_FIELD(arg0, void **, 0x34);
        var_15 = 0;
        var_10 = temp_11;
loop_2:
        if (M2C_FIELD(var_10, s32 *, 0x14) != 4) {
            var_7 = 0;
            if (M2C_FIELD(var_10, s32 *, 0x10) != 0) {
                var_6 = var_15 + temp_11;
loop_5:
                if (arg1 == *(s32 *)((var_7 * 4) + M2C_FIELD(var_6, s32 *, 0x24))) {
                    temp_2_2 = M2C_FIELD(var_6, s32 *, 0x20);
                    if (temp_2_2 != 0xFFFFFFFF) {
                        if (M2C_FIELD(((temp_2_2 * 0x24) + M2C_FIELD(arg0, s32 *, 0x54)), s32 *, 8) != 0) {
                            /* Duplicate return node #8. Try simplifying control flow for better match */
                            return 1;
                        }
                        goto block_10;
                    }
                    if (M2C_FIELD(var_6, s32 *, 0x18) == 0) {
                        goto block_10;
                    }
                    return 1;
                }
block_10:
                var_7 += 1;
                var_6 = var_15 + temp_11;
                if (var_7 >= (u32) M2C_FIELD((var_15 + temp_11), u32 *, 0x10)) {
                    goto block_11;
                }
                goto loop_5;
            }
        }
block_11:
        var_12 += 1;
        var_10 += 0x50;
        var_15 += 0x50;
        if (var_12 >= temp_2) {
            /* Duplicate return node #12. Try simplifying control flow for better match */
            return 0;
        }
        goto loop_2;
    }
    return 0;
}
