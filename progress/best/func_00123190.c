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

s32 func_00125500(); /* extern */

s32 func_00123190(void *arg0, s32 arg1, void *arg2) {
    s32 *temp_8;
    s32 temp_17;
    s32 temp_2;
    s32 temp_3_3;
    s32 temp_4_2;
    s32 temp_4_3;
    s32 var_10;
    s32 var_2;
    s32 var_3;
    s32 var_5;
    s32 var_6;
    u16 temp_3_2;
    void *temp_3;
    void *temp_4;
    void *var_16;
    void *var_2_2;
    void *var_7;

    var_10 = 0;
loop_17:
    var_3 = var_10;
loop_18:
    temp_4 = M2C_FIELD(arg0, void **, 0x380);
    var_10 = var_3 + 1;
    if ((temp_4 == NULL) || (var_3 >= M2C_FIELD(temp_4, s32 *, 0x58))) {
        var_16 = NULL;
    } else {
        var_16 = temp_4 + M2C_FIELD((temp_4 + (var_3 * 4)), s32 *, 0x5C);
    }
    if (var_16 != NULL) {
        temp_8 = var_16 + M2C_FIELD(var_16, s32 *, 0x34);
        temp_4_2 = M2C_FIELD(var_16, s32 *, 0x30);
        if (arg1 >= *temp_8) {
            var_3 = var_10;
            if (M2C_FIELD(((temp_4_2 * 0x10) + temp_8), s32 *, -0xC) >= arg1) {
                var_5 = temp_4_2;
                var_7 = NULL;
                var_6 = -1;
                var_2 = var_5 - 1;
loop_5:
                temp_4_3 = var_2 / 2;
                temp_3 = temp_8 + (temp_4_3 * 0x10);
                if (arg1 >= M2C_FIELD(temp_3, s32 *, 0)) {
                    var_6 = temp_4_3;
                    if (M2C_FIELD(temp_3, s32 *, 4) < arg1) {
                        goto block_10;
                    }
                    var_7 = temp_3;
                } else {
                    var_5 = temp_4_3;
block_10:
                    var_2 = var_6 + var_5;
                    if ((var_6 + 1) != var_5) {
                        goto loop_5;
                    }
                }
                if (var_7 != NULL) {
                    temp_3_2 = *(s32 *)(((M2C_FIELD(var_7, s32 *, 8) + (arg1 - M2C_FIELD(var_7, s32 *, 0))) * 2) + (var_16 + M2C_FIELD(var_16, s32 *, 0x3C)));
                    if (temp_3_2 != 0xFFFF) {
                        temp_17 = M2C_FIELD(var_7, s32 *, 0xC) + temp_3_2;
                        temp_2 = func_00125500(var_16, 0xFFFF, var_6, var_7, temp_8, arg1, var_10, arg0);
                        M2C_FIELD(arg2, void **, 0) = var_16;
                        temp_3_3 = M2C_FIELD(var_16, s16 *, 0x1C) * M2C_FIELD(var_16, s16 *, 0x1E) * temp_2;
                        M2C_FIELD(arg2, void **, 4) = (void *) (var_16 + M2C_FIELD(var_16, s32 *, 0x2C) + (((((s32) ((temp_3_3 > -1) ? temp_3_3 : (temp_3_3 + 7)) >> 3) + 0xF) & ~0xF) * temp_17));
                        if (((u32) M2C_FIELD(var_16, u32 *, 0x10) >> 3) & 1) {
                            var_2_2 = var_16 + M2C_FIELD(var_16, s32 *, 0x44) + (temp_17 * 0x10);
                        } else {
                            var_2_2 = var_16 + M2C_FIELD(var_16, s32 *, 0x44);
                        }
                        M2C_FIELD(arg2, void **, 8) = var_2_2;
                        M2C_FIELD(arg2, s32 *, 0xC) = 0;
                        return 0;
                    }
                }
                goto loop_17;
            }
            goto loop_18;
        }
        goto loop_17;
    }
    return -1;
}
