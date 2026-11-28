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

M2C_UNK func_001E7460();     /* extern */
s32 func_00243358();             /* extern */

s32 func_001CA148(void *arg0, s32 arg1) {
    s32 temp_2_3;
    s32 temp_3_2;
    s32 var_4;
    s32 var_6;
    u32 var_17;
    void **var_16;
    void *temp_2;
    void *temp_2_2;
    void *temp_3;
    void *temp_3_3;
    void *temp_5;

    temp_3 = M2C_FIELD(arg0, void **, 0x4C);
    temp_2 = M2C_FIELD(temp_3, void *(**)(void *), 0xF4)(arg0 + M2C_FIELD(temp_3, s16 *, 0xF0));
    if (temp_2 != NULL) {
        temp_5 = M2C_FIELD(temp_2, void **, 0x20);
        var_6 = 0;
        if (M2C_FIELD(temp_5, s32 *, 0) == 5) {
            temp_3_2 = M2C_FIELD(temp_5, s32 *, 0xEC);
            if ((temp_3_2 == 7) || (temp_3_2 == 0x1D)) {
                var_6 = 1;
            }
        }
        if ((var_6 == 1) && (func_00243358(temp_2, temp_5, var_6) == 0)) {
            goto block_8;
        }
        goto block_9;
    }
block_9:
    var_16 = M2C_FIELD(arg0, void ***, 0xA18);
    var_17 = 0;
loop_10:
    temp_2_2 = *var_16;
    if (temp_2_2 == NULL) {
        var_17 += 1;
        goto block_23;
    }
    temp_3_3 = M2C_FIELD(temp_2_2, void **, 0x20);
    var_4 = 0;
    if ((M2C_FIELD(temp_3_3, s32 *, 0) == 5) && ((temp_2_3 = M2C_FIELD(temp_3_3, s32 *, 0xEC), (temp_2_3 == 7)) || (temp_2_3 == 0x1D))) {
        var_4 = 1;
    }
    if (var_4 != 1) {
        var_17 += 1;
        goto block_23;
    }
    var_17 += 1;
    if (func_00243358(*var_16) == 0) {
        if (arg1 != 0) {
            func_001E7460(arg0, *var_16, 0);
            return 1;
        }
block_8:
        return 1;
    }
block_23:
    var_16 += 4;
    if (var_17 >= 0x28U) {
        return 0;
    }
    goto loop_10;
}
