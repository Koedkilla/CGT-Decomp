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

M2C_UNK func_001E6F28(); /* extern */
s32 func_00242928();              /* extern */
s32 func_00242B70();                          /* extern */
extern s8 D_0055F920;
extern s32 D_00627B74;

void func_001E6C60(void *arg0) {
    s32 *temp_3;
    s32 *temp_5;
    s32 *var_5;
    s32 temp_19;
    s32 var_2;
    s32 var_2_2;
    s32 var_2_3;
    s32 var_6;
    u32 var_17;
    void **temp_16;
    void *temp_4;
    void *temp_4_2;
    void *temp_4_3;
    void *temp_4_4;

    temp_4 = M2C_FIELD(arg0, void **, 0xA0C);
    if ((temp_4 != NULL) && (((*M2C_FIELD(temp_4, s32 **, 0x20) ^ 8) != 0) || (func_00242928(temp_4) != 0)) && ((func_00242B70(M2C_FIELD(arg0, void **, 0xA0C)) == 0) || (func_00242928(M2C_FIELD(arg0, void **, 0xA0C)) != 0))) {
        temp_4_2 = M2C_FIELD(arg0, void **, 0xA0C);
        temp_5 = M2C_FIELD(temp_4_2, s32 **, 0x20);
        var_6 = 0;
        if (M2C_FIELD(temp_5, s32 *, 0) == 5) {
            var_6 = M2C_FIELD(temp_5, s32 *, 0xEC) == 0x11;
        }
        if ((var_6 != 0) && (func_00242928(temp_4_2, temp_5, var_6) == 0)) {
            goto block_10;
        }
    } else {
block_10:
        if ((D_00627B74 != 1) || (M2C_FIELD(arg0, u8 *, 0x11) != D_0055F920)) {
            temp_19 = M2C_FIELD(arg0, s32 *, 0xA18);
            var_17 = 0;
            var_2 = 0 * 4;
loop_13:
            temp_16 = var_2 + temp_19;
            temp_4_3 = *temp_16;
            var_2_2 = var_17 + 1;
            if ((temp_4_3 != NULL) && (((*M2C_FIELD(temp_4_3, s32 **, 0x20) ^ 8) != 0) || (var_2_2 = var_17 + 1, (func_00242928(temp_4_3) != 0))) && ((func_00242B70(*temp_16) == 0) || (var_2_2 = var_17 + 1, (func_00242928(*temp_16) != 0)))) {
                temp_4_4 = *temp_16;
                temp_3 = M2C_FIELD(temp_4_4, s32 **, 0x20);
                var_5 = NULL;
                if (M2C_FIELD(temp_3, s32 *, 0) == 5) {
                    var_5 = ((M2C_FIELD(temp_3, s32 *, 0xEC) ^ 0x11) != 0) ? NULL : (s32 *)1;
                }
                var_2_3 = var_17 < 0x28U;
                if (var_5 != NULL) {
                    var_2_2 = var_17 + 1;
                    if (func_00242928(temp_4_4, var_5) == 0) {
                        goto block_22;
                    }
                    goto block_23;
                }
            } else {
block_22:
                var_17 = var_2_2 & 0xFF;
                var_2 = var_17 * 4;
                if (var_17 >= 0x28U) {
block_23:
                    var_2_3 = var_17 < 0x28U;
                } else {
                    goto loop_13;
                }
            }
            if (var_2_3 != 0) {
                func_001E6F28(arg0, *(s32 *)((var_17 * 4) + temp_19), 0, 1, 1);
            }
        }
    }
}
