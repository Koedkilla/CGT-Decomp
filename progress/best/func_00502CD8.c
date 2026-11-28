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

u16 func_00502CD8(s32 arg0, u32 arg1, s32 arg2, s32 arg3) {
    s32 temp_4;
    s32 temp_9;
    s32 var_12;
    s32 var_13;
    s32 var_2;
    s32 var_3;
    s32 var_7;
    s32 var_7_2;
    u32 temp_11;
    u8 temp_3;
    void *temp_2;

    var_7 = arg3 - 1;
    temp_11 = arg0 & 0xFF;
    var_13 = 0x80000000;
    var_12 = 0;
    if (var_7 >= 0) {
        temp_4 = arg1 & 1;
        var_2 = var_7;
loop_2:
        temp_9 = var_2 / 2;
        temp_2 = (temp_9 * 0xA) + arg2;
        temp_3 = M2C_FIELD(temp_2, u8 *, 1);
        if (temp_11 < temp_3) {
            var_7 = temp_9 - 1;
            goto block_22;
        }
        var_12 = temp_9 + 1;
        if (temp_3 >= temp_11) {
            if (!(M2C_FIELD(temp_2, u16 *, 0) & 2) || (var_13 = 0x80000000 | 0x40000000, (((arg1 >> 2) & 1) != 0))) {
                var_7_2 = (temp_4 == 0) ? 2 : 3;
                if (!((arg1 >> 3) & 1)) {
                    var_7_2 = (temp_4 == 0) ? 0 : 1;
                    if ((arg1 >> 1) & 1) {
                        var_7_2 ^= *(s32 *)((temp_9 * 0xA) + arg2) & 1;
                    }
                }
                if (var_7_2 != 1) {
                    var_3 = temp_9 * 0xA;
                    if (var_7_2 >= 2) {
                        if (var_7_2 != 2) {
                            var_3 = temp_9 * 0xA;
                            if (var_7_2 != 3) {
                                goto block_20;
                            }
                            return M2C_FIELD((var_3 + arg2), u16 *, 8);
                        }
                        return M2C_FIELD(((temp_9 * 0xA) + arg2), u16 *, 6);
                    }
block_20:
                    return M2C_FIELD((var_3 + arg2), u16 *, 2);
                }
                return M2C_FIELD(((temp_9 * 0xA) + arg2), u16 *, 4);
            }
            goto block_23;
        }
block_22:
        var_2 = var_12 + var_7;
        if (var_7 < var_12) {
            goto block_23;
        }
        goto loop_2;
    }
block_23:
    return temp_11 | var_13;
}
